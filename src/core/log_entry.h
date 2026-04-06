#pragma once

#include <string>

struct LogEntry
{
    enum class LogType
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

    LogEntry(std::string ts, LogType lvl , std::string src, std::string ev, std::string msg);
    std::vector<std::string> GetLog();
    std::string GetLogString();
    std::string GetTimestamp();
    std::string GetLevel();
    std::string GetLevelString();
    std::string GetSource();
    std::string GetEvent();
    std::string GetMessage();

    int Update(std::string newTs, std::string newLvl, std::string newSrc, std::string newEv, std::string newMsg);
    int UpdateTimestamp(std::string newTimestamp);
    int UpdateLevel(std::string newLevel);
    int UpdateSource(std::string newSource);
    int UpdateEvent(std::string newEvent);
    int UpdateMessage(std::string newMessage);

    LogType StringToLevel(const std::string &levelStr);
    std::string LevelToString(LogEntry::LogType level);
};

// add control for all inputs in functions.