
# 🚀 Log File Analyzer Using C++ STL Containers

<p align="center">
  <img src="https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge&logo=cplusplus">
  <img src="https://img.shields.io/badge/STL-Containers-orange?style=for-the-badge">
  <img src="https://img.shields.io/badge/Platform-Linux%20%7C%20Windows-green?style=for-the-badge">
</p>

---

## 📌 Project Overview

The **Log File Analyzer** is a C++ application developed to read, process, and analyze server log files using Standard Template Library (STL) containers.

Server log files contain information about activities and events occurring on a server, such as user logins, file uploads, warnings, errors, and client requests.

This project reads log records from a text file (`logfile.txt`) and analyzes the information to identify log-level frequency, IP address activity, error messages, keyword occurrences, and requests within a specified time window.

It demonstrates the practical application of C++ STL containers, file handling, object-oriented programming, searching, sorting, and data analysis.

## 🎯 Objectives

- Read and process server log records from a text file.
- Store log records efficiently using C++ STL containers.
- Count INFO, WARN, and ERROR log entries.
- Analyze the number of requests from each IP address.
- Identify the top three most frequently accessing IP addresses.
- Search log records using IP address and log level.
- Display all ERROR-level records.
- Search for specific keywords in log messages.
- Calculate requests within a specified time interval.
- Understand the practical usage of different STL containers.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Programming language |
| C++ STL | Data storage and analysis |
| File Handling | Reading log files |
| OOP | Class-based modular programming |
| GCC / G++ | Compilation |
| Linux / Windows | Development environment |

## 📚 C++ STL Containers Used

| STL Container | Usage in Project |
|---|---|
| `vector` | Stores all log records |
| `map` | Maintains log-level frequency |
| `unordered_map` | Counts requests from each IP address |
| `multimap` | Indexes log records using timestamps |
| `string` | Stores timestamps, IP addresses, log levels, and messages |

### 🔍 Why These Containers?

- **vector:** Allows log records to be stored and accessed using indexes.
- **map:** Stores log levels with their corresponding counts in sorted key order.
- **unordered_map:** Provides efficient average-time lookup and counting of IP addresses.
- **multimap:** Allows multiple log records to have the same timestamp and keeps timestamp keys sorted.
- **string:** Handles text information from log records.

## ✨ Project Features

### 1. 📂 Read Log File

Reads server log records from `logfile.txt` using file handling (`ifstream`).

### 2. 📊 Display Total Logs

Displays the total number of valid log records stored in the application.

### 3. 📈 Log Level Frequency

Counts and displays the number of INFO, WARN, and ERROR records.

### 4. 🌐 IP Address Count

Displays the number of requests received from each IP address.

### 5. 🏆 Top 3 IP Addresses

Identifies and displays the three IP addresses with the highest request counts.

### 6. 🔎 Search By IP

Searches and displays all log records associated with a specified IP address.

### 7. 🔎 Search By Log Level

Finds and displays records matching a specified log level.

### 8. 🔎 Search By IP and Log Level

Searches records using both IP address and log level.

### 9. ❌ Display ERROR Logs

Filters and displays only ERROR-level records.

### 10. 🔑 Search By Keyword

Searches for a specific keyword within log messages.

### 11. ⏱️ Requests Per Time Window

Finds and displays log records within a user-specified time interval.

## 📝 Log File Format

Each log record follows this format:

```text
YYYY-MM-DD HH:MM:SS LOG_LEVEL IP_ADDRESS MESSAGE
```

### Sample Input (`logfile.txt`)

```text
2026-12-19 10:15:23 INFO 192.168.0.1 User login successful
2026-12-19 10:16:10 ERROR 192.168.0.2 Database connection failed
2026-12-19 10:16:45 WARN 192.168.0.3 Memory usage high
2026-12-19 10:17:30 INFO 192.168.0.1 File uploaded
2026-12-19 10:17:55 ERROR 192.168.0.2 Timeout occurred
```

### Log Level Description

| Level | Description |
|---|---|
| INFO | Normal information about server activities |
| WARN | Indicates a warning or potential issue |
| ERROR | Indicates an error or failure |

## 📁 Project Folder Structure

```text
Log-File-Analyzer/
│
├── LogEntry.h
├── LogAnalyzer.h
├── LogAnalyzer.cpp
├── main.cpp
├── logfile.txt
└── README.md
```

### 📄 File Description

- **LogEntry.h:** Defines the structure for storing individual log records.
- **LogAnalyzer.h:** Declares the LogAnalyzer class, data members, and member functions.
- **LogAnalyzer.cpp:** Implements file reading, log analysis, searching, sorting, and time-window operations.
- **main.cpp:** Contains the main function and menu-driven interface.
- **logfile.txt:** Contains the input server log records.
- **README.md:** Documents the project.

## ⚙️ How to Compile and Run

### Step 1: Clone the Repository

```bash
git clone https://github.com/shaikdilsha67/Log-File-Analyzer-Using-C-STL-Containers.git
```

### Step 2: Navigate to the Project Directory

```bash
cd Log-File-Analyzer-Using-C-STL-Containers
```

### Step 3: Compile the Project

```bash
g++ -std=c++11 main.cpp LogAnalyzer.cpp -o analyzer
```

### Step 4: Run the Application

**On Linux:**

```bash
./analyzer
```

**On Windows:**

```bash
analyzer.exe
```

**Note:** Make sure `logfile.txt` is present in the program's current working directory.

## 🖥️ Menu-Driven Interface

```text
====================================
       LOG FILE ANALYZER
====================================
1. Display Total Logs
2. Display Log Level Count
3. Display IP Address Count
4. Display Top 3 IP Addresses
5. Search By IP
6. Search By Log Level
7. Search By IP and Level
8. Display ERROR Logs
9. Search By Keyword
10. Requests Per Time Window
0. Exit
```

## 📊 Sample Output

### 1. Total Log Records

```text
Total Logs: 5
```

### 2. Log Level Frequency

```text
Log Level Frequency
INFO: 2
WARN: 1
ERROR: 2
```

### 3. IP Address Count

```text
IP Address Count
192.168.0.3 : 1
192.168.0.2 : 2
192.168.0.1 : 2
```

### 4. Top 3 IP Addresses

```text
Top 3 IP Addresses
192.168.0.2 -> 2 requests
192.168.0.1 -> 2 requests
192.168.0.3 -> 1 request
```

### 5. ERROR Log Records

```text
ERROR LOG ENTRIES

Timestamp: 2026-12-19 10:16:10
IP: 192.168.0.2
Message: Database connection failed

Timestamp: 2026-12-19 10:17:55
IP: 192.168.0.2
Message: Timeout occurred

Total ERROR entries: 2
```

## 🧠 Concepts Covered

This project provides practical experience in:

- C++ Programming
- Object-Oriented Programming (OOP)
- Classes and Objects
- Structures
- File Handling
- STL Containers
- Iterators
- Lambda Expressions
- Sorting Algorithms
- Searching Techniques
- String Manipulation
- Date and Time Handling
- Modular Programming

## 🔮 Future Enhancements

- Support for larger log files.
- Add more log levels and filtering options.
- Generate graphical reports of log statistics.
- Add date-range filtering.
- Implement real-time log monitoring.
- Export analysis results to a report file.

## 🏁 Conclusion

The Log File Analyzer project demonstrates how C++ STL containers can be used to efficiently store, organize, search, and analyze server log records.

By implementing different searching, sorting, counting, and filtering operations, this project provides practical knowledge of C++ STL, file handling, and object-oriented programming.

It also demonstrates how structured log analysis can help identify server errors, monitor IP address activity, and understand server events.

## 👨‍💻 Author

**Shaik Dilsha**

- GitHub: [shaikdilsha67](https://github.com/shaikdilsha67)
- LinkedIn: [shaik-dilsha](https://linkedin.com/in/shaik-dilsha)

---

**Project:** Log File Analyzer Using C++ STL Containers

**Language:** C++

**Category:** C++ Programming / STL / File Handling
