// Logger.cpp
#define _CRT_SECURE_NO_WARNINGS
#include "Logger.h"
#include <iostream>
#include <ctime>
#include <sstream>

using namespace std;

Logger::Logger(const string& filename) {
    logFile.open(filename, ios::app);
    if (!logFile.is_open()) {
        cerr << "Error opening log file." << endl;
    }
}

Logger::~Logger() {
    if (logFile.is_open()) {
        logFile.close();
    }
}

void Logger::log(LogLevel level, const string& message) {
    time_t now = time(0);
    tm* timeinfo = localtime(&now);
    char timestamp[20];
    strftime(timestamp, sizeof(timestamp), "%Y-%m-%d %H:%M:%S", timeinfo);

    ostringstream logEntry;
    logEntry << "[" << timestamp << "] "
             << levelToString(level) << ": " << message
             << endl;

    cout << logEntry.str();

    // Ghi vào file log
    if (logFile.is_open()) {
        logFile << logEntry.str();
        logFile.flush(); // Đảm bảo ghi ngay lập tức vào file
    }
}

string Logger::levelToString(LogLevel level) {
    switch (level) {
        case DEBUG:    return "DEBUG";
        case INFO:     return "INFO";
        case WARNING:  return "WARNING";
        case ERROR:    return "ERROR";
        case CRITICAL: return "CRITICAL";
        default:       return "UNKNOWN";
    }
}