#pragma once
#include <string>
#include <vector>

struct LogEntry
{
    enum LogType
    {
        INFO,
        WARNING,
        ERROR,
        DEBUG,
        UNKNOWN
    };

    std::string timestamp;
    LogType level;
    std::string source;
    std::string event;
    std::string message;

    LogEntry(std::string ts, std::string lvl , std::string src, std::string ev, std::string msg);
    std::vector<std::string> GetLog();
    std::string GetLogString() const;
    std::string GetTimestamp() const;
    std::string GetLevel() const;
    std::string GetSource() const;
    std::string GetEvent() const;
    std::string GetMessage() const;

    /* int Update(std::string newTs, std::string newLvl, std::string newSrc, std::string newEv, std::string newMsg);
    int UpdateTimestamp(std::string newTimestamp);
    int UpdateLevel(std::string newLevel);
    int UpdateSource(std::string newSource);
    int UpdateEvent(std::string newEvent);
    int UpdateMessage(std::string newMessage); */

    static LogType StringToLevel(const std::string &levelStr);
    static std::string LevelToString(LogEntry::LogType level);
};

// add control for all inputs in functions.