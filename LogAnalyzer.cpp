
// Include our project header file
// It contains LogAnalyzer class and required STL headers
#include "LogAnalyzer.h"

// Header file for sort() function
#include <algorithm>

// Header file for time operations
#include <ctime>

// Header file for get_time() and put_time()
#include <iomanip>

// Header file for string stream operations
#include <sstream>


// Function to read log records from the file
bool LogAnalyzer::readFile(string filename)
{
    // Create file input stream object
    ifstream fin(filename);

    // Check whether file opened successfully
    if(!fin)
    {
        // Display error message
        cout << "File opening failed" << endl;

        // Return false if file is not opened
        return false;
    }

    // Variable to store one complete line from file
    string line;

    // Read file line by line
    while(getline(fin, line))
    {
        // Convert the line into separate words
        istringstream iss(line);

        // Variables to store individual log fields
        string date, time, level, ip, message;

        // Extract date, time, level and IP address
        if(!(iss >> date >> time >> level >> ip))
        {
            // Ignore empty lines
            if(line.empty())
                continue;

            // Display invalid record message
            cout << "Invalid log entry skipped" << endl;

            // Skip the current invalid record
            continue;
        }

        // Read the remaining text as the message
        getline(iss, message);

        // Remove the leading space from message
        if(!message.empty() && message[0] == ' ')
            message.erase(0, 1);

        // Check whether message is available
        if(message.empty())
        {
            cout << "Invalid log entry skipped" << endl;
            continue;
        }

        // Create one LogEntry object
        LogEntry entry;

        // Combine date and time into one timestamp
        entry.timestamp = date + " " + time;

        // Store log level
        entry.level = level;

        // Store IP address
        entry.ip = ip;

        // Store log message
        entry.message = message;

        // Get the current number of stored records
        // This becomes the index of the new record
        int index = logs.size();

        // Store complete log entry in vector
        logs.push_back(entry);

        // Increase the count of the corresponding log level
        levelCount[level]++;

        // Increase the count of the corresponding IP address
        ipCount[ip]++;

        // Store timestamp and vector index in multimap
        // Key = timestamp, Value = vector index
        timeIndex.insert({entry.timestamp, index});
    }

    // Close the input file
    fin.close();

    // Return true when file processing is completed
    return true;
}


// Function to display total number of log records
void LogAnalyzer::displayTotalLogs()
{
    // Display vector size as total logs
    cout << "\nTotal Logs: " << logs.size() << endl;
}


// Function to display frequency of each log level
void LogAnalyzer::displayLevelCount()
{
    // Display heading
    cout << "\nLog Level Frequency\n";

    // Display INFO count
    cout << "INFO: " << levelCount["INFO"] << endl;

    // Display WARN count
    cout << "WARN: " << levelCount["WARN"] << endl;

    // Display ERROR count
    cout << "ERROR: " << levelCount["ERROR"] << endl;
}


// Function to display number of requests from each IP
void LogAnalyzer::displayIPCount()
{
    // Display heading
    cout << "\nIP Address Count\n";

    // Traverse all IP addresses in unordered_map
    for(auto it = ipCount.begin(); it != ipCount.end(); it++)
    {
        // Display IP address and its request count
        cout << it->first << " : " << it->second << endl;
    }
}


// Function to display top 3 frequently occurring IP addresses
void LogAnalyzer::displayTop3IPs()
{
    // Create vector to store IP and count pairs
    vector<pair<string, int>> sortedIPs;

    // Traverse unordered_map
    for(auto it = ipCount.begin(); it != ipCount.end(); it++)
    {
        // Copy IP address and count into vector
        sortedIPs.push_back({it->first, it->second});
    }

    // Sort IP addresses based on request count
    sort(sortedIPs.begin(), sortedIPs.end(),

        // Lambda function used for comparison
        [](pair<string, int> a, pair<string, int> b)
        {
            // If counts are different, higher count comes first
            if(a.second != b.second)
                return a.second > b.second;

            // If counts are equal, sort by IP descending
            return a.first > b.first;
        });

    // Display heading
    cout << "\nTop 3 IP Addresses\n";

    // Display maximum three IP addresses
    for(size_t i = 0; i < sortedIPs.size() && i < 3; i++)
    {
        // Display IP address and request count
        cout << sortedIPs[i].first << " -> "
             << sortedIPs[i].second << " requests" << endl;
    }
}


// Function to search log records using IP address
void LogAnalyzer::searchByIP(string searchIP)
{
    // Variable to count matching records
    int found = 0;

    // Traverse all log records in vector
    for(size_t i = 0; i < logs.size(); i++)
    {
        // Compare stored IP with user-entered IP
        if(logs[i].ip == searchIP)
        {
            // Display matching timestamp
            cout << "\nTimestamp: " << logs[i].timestamp << endl;

            // Display matching log level
            cout << "Level: " << logs[i].level << endl;

            // Display matching message
            cout << "Message: " << logs[i].message << endl;

            // Increase matching record count
            found++;
        }
    }

    // Check whether any record was found
    if(found == 0)
        cout << "No logs found" << endl;

    // Display total matching records
    cout << "Total matching entries: " << found << endl;
}


// Function to search log records using log level
void LogAnalyzer::searchByLevel(string searchLevel)
{
    // Initialize matching count
    int found = 0;

    // Traverse all stored records
    for(size_t i = 0; i < logs.size(); i++)
    {
        // Compare stored level with entered level
        if(logs[i].level == searchLevel)
        {
            // Display timestamp
            cout << "\nTimestamp: " << logs[i].timestamp << endl;

            // Display IP address
            cout << "IP: " << logs[i].ip << endl;

            // Display message
            cout << "Message: " << logs[i].message << endl;

            // Increase matching count
            found++;
        }
    }

    // Display message if no record matches
    if(found == 0)
        cout << "No logs found" << endl;

    // Display total matching records
    cout << "Total matching entries: " << found << endl;
}


// Function to search using both IP address and log level
void LogAnalyzer::searchByIPAndLevel(string searchIP,
                                     string searchLevel)
{
    // Initialize matching count
    int found = 0;

    // Traverse all stored records
    for(size_t i = 0; i < logs.size(); i++)
    {
        // Check both IP and log level
        if(logs[i].ip == searchIP &&
           logs[i].level == searchLevel)
        {
            // Display timestamp
            cout << "\nTimestamp: " << logs[i].timestamp << endl;

            // Display IP address
            cout << "IP: " << logs[i].ip << endl;

            // Display log level
            cout << "Level: " << logs[i].level << endl;

            // Display message
            cout << "Message: " << logs[i].message << endl;

            // Increase matching count
            found++;
        }
    }

    // Display total matching records
    cout << "\nTotal matching entries: " << found << endl;
}


// Function to display all ERROR log records
void LogAnalyzer::displayErrorLogs()
{
    // Initialize ERROR record count
    int found = 0;

    // Display heading
    cout << "\nERROR LOG ENTRIES\n";

    // Traverse all log records
    for(size_t i = 0; i < logs.size(); i++)
    {
        // Check whether current record is ERROR
        if(logs[i].level == "ERROR")
        {
            // Display timestamp
            cout << "\nTimestamp: " << logs[i].timestamp << endl;

            // Display IP address
            cout << "IP: " << logs[i].ip << endl;

            // Display error message
            cout << "Message: " << logs[i].message << endl;

            // Increase ERROR count
            found++;
        }
    }

    // Display total ERROR records
    cout << "\nTotal ERROR entries: " << found << endl;
}


// Function to search log messages using a keyword
void LogAnalyzer::searchByKeyword(string keyword)
{
    // Initialize matching count
    int found = 0;

    // Traverse all stored records
    for(size_t i = 0; i < logs.size(); i++)
    {
        // Search keyword inside the message
        // string::npos means keyword was not found
        if(logs[i].message.find(keyword) != string::npos)
        {
            // Display timestamp
            cout << "\nTimestamp: " << logs[i].timestamp << endl;

            // Display log level
            cout << "Level: " << logs[i].level << endl;

            // Display IP address
            cout << "IP: " << logs[i].ip << endl;

            // Display message
            cout << "Message: " << logs[i].message << endl;

            // Increase matching count
            found++;
        }
    }

    // Display message if keyword is not found
    if(found == 0)
        cout << "No matching messages found" << endl;

    // Display total matching records
    cout << "Total matching entries: " << found << endl;
}


// Function to convert timestamp string into time_t value
static bool convertTime(string timestamp, time_t &result)
{
    // Create and initialize tm structure
    tm timeInfo = {};

    // Create input string stream
    istringstream iss(timestamp);

    // Convert string into date and time fields
    iss >> get_time(&timeInfo, "%Y-%m-%d %H:%M:%S");

    // Check whether conversion failed
    if(iss.fail())
        return false;

    // Let the system determine daylight saving time
    timeInfo.tm_isdst = -1;

    // Convert tm structure into time_t value
    result = mktime(&timeInfo);

    // Return false if conversion failed
    return result != static_cast<time_t>(-1);
}


// Function to calculate requests within a specified time window
// Uses multimap for timestamp searching
void LogAnalyzer::requestsPerTimeWindow(string startTime,
                                        int minutes)
{
    // Variables to store start and end time
    time_t start, end;

    // Validate duration and starting timestamp
    if(minutes <= 0 || !convertTime(startTime, start))
    {
        // Display invalid input message
        cout << "Invalid time or duration" << endl;

        // Stop function execution
        return;
    }

    // Calculate ending time in seconds
    end = start + minutes * 60;

    // Convert end time into local date and time
    tm *endInfo = localtime(&end);

    // Check whether conversion succeeded
    if(endInfo == NULL)
    {
        cout << "Invalid ending time" << endl;
        return;
    }

    // Create string stream to build ending timestamp
    stringstream ss;

    // Convert ending time into YYYY-MM-DD HH:MM:SS
    ss << put_time(endInfo, "%Y-%m-%d %H:%M:%S");

    // Store converted ending timestamp
    string endTime = ss.str();

    // Initialize total matching request count
    int total = 0;

    // Display selected time window
    cout << "\nRequests within " << minutes
         << " minutes\n";

    // Find first multimap record with timestamp >= startTime
    auto it = timeIndex.lower_bound(startTime);

    // Find first multimap record with timestamp >= endTime
    auto last = timeIndex.lower_bound(endTime);

    // Traverse only records within the selected time range
    while(it != last)
    {
        // Get vector index stored as multimap value
        int index = it->second;

        // Access complete log record using vector index
        cout << logs[index].timestamp << " "
             << logs[index].level << " "
             << logs[index].ip << " "
             << logs[index].message << endl;

        // Increase matching request count
        total++;

        // Move to next timestamp in multimap
        it++;
    }

    // Display total requests within time window
    cout << "\nTotal requests: " << total << endl;
}

