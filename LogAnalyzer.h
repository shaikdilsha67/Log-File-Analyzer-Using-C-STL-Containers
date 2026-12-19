#include "LogEntry.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <map>
#include <unordered_map>
#include <utility>

using namespace std;

class LogAnalyzer
{
private:

    // Stores all log records
    vector<LogEntry> logs;

    // Counts INFO, WARN and ERROR records
    map<string, int> levelCount;

    // Counts requests from each IP address
    unordered_map<string, int> ipCount;

    // Stores timestamp and corresponding logs vector index
    multimap<string, int> timeIndex;


public:

    // Reads log records from the file
    bool readFile(string filename);


    // Displays total number of log records
    void displayTotalLogs();

    // Displays log-level frequency
    void displayLevelCount();

    // Displays IP address frequency
    void displayIPCount();

    // Displays top 3 IP addresses
    void displayTop3IPs();


    // Searches records using IP address
    void searchByIP(string ip);

    // Searches records using log level
    void searchByLevel(string level);

    // Searches using IP address and log level
    void searchByIPAndLevel(string ip, string level);


    // Displays all ERROR records
    void displayErrorLogs();

    // Searches for a keyword in log messages
    void searchByKeyword(string keyword);


    // Displays requests within a specified time window
    void requestsPerTimeWindow(string startTime, int minutes);

};

