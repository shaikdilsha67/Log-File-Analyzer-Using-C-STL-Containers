
#include "LogAnalyzer.h"

int main()
{
    LogAnalyzer obj;

    if(!obj.readFile("logfile.txt"))
    {
        return 1;
    }

    int choice;
    string ip, level, keyword, startTime;
    int minutes;

    do
    {
        cout << "\n====================================";
        cout << "\n       LOG FILE ANALYZER";
        cout << "\n====================================";

        cout << "\n1. Display Total Logs";
        cout << "\n2. Display Log Level Count";
        cout << "\n3. Display IP Address Count";
        cout << "\n4. Display Top 3 IP Addresses";
        cout << "\n5. Search By IP";
        cout << "\n6. Search By Log Level";
        cout << "\n7. Search By IP and Level";
        cout << "\n8. Display ERROR Logs";
        cout << "\n9. Search By Keyword";
        cout << "\n10. Requests Per Time Window";
        cout << "\n0. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                obj.displayTotalLogs();
                break;

            case 2:
                obj.displayLevelCount();
                break;

            case 3:
                obj.displayIPCount();
                break;

            case 4:
                obj.displayTop3IPs();
                break;

            case 5:
                cout << "\nEnter IP Address: ";
                cin >> ip;

                obj.searchByIP(ip);
                break;

            case 6:
                cout << "\nEnter Log Level (INFO/WARN/ERROR): ";
                cin >> level;

                obj.searchByLevel(level);
                break;

            case 7:
                cout << "\nEnter IP Address: ";
                cin >> ip;

                cout << "Enter Log Level: ";
                cin >> level;

                obj.searchByIPAndLevel(ip, level);
                break;

            case 8:
                obj.displayErrorLogs();
                break;

            case 9:
                cout << "\nEnter Keyword: ";
                cin >> keyword;

                obj.searchByKeyword(keyword);
                break;

            case 10:
                cout << "\nEnter Start Date and Time: ";

                cin.ignore(10000, '\n');
                getline(cin, startTime);

                cout << "Enter Time Window in Minutes: ";
                cin >> minutes;

                obj.requestsPerTimeWindow(startTime, minutes);
                break;

            case 0:
                cout << "\nExiting Log File Analyzer...\n";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

    } while(choice != 0);

    return 0;
}

