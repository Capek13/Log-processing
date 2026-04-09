#include "log_entry.h"
#include <string>

LogEntry::LogEntry(std::string ts, std::string lvl, std::string src, std::string ev, std::string msg)
    : timestamp(std::move(ts)),
      level(std::move(StringToLevel(lvl))),
      source(std::move(src)),
      event(std::move(ev)),
      message(std::move(msg)) {}

std::vector<std::string> LogEntry::GetLog() {
    return {timestamp, LevelToString(level), source, event, message};
}

std::string LogEntry::GetLogString() const{
    return timestamp + " [" + LevelToString(level) + "] " + source + ": " + event + " - " + message;
}
std::string LogEntry::GetTimestamp() const {
    return timestamp;
}
std::string LogEntry::GetLevel() const {
    return LevelToString(level);
}
std::string LogEntry::GetSource() const {
    return source;
}
std::string LogEntry::GetEvent() const {
    return event;
}
std::string LogEntry::GetMessage() const {
    return message;
}

/* int LogEntry::Update(std::string newTs, std::string newLvl, std::string newSrc, std::string newEv, std::string newMsg) {
    timestamp = std::move(newTs);
    level = StringToLevel(newLvl);
    source = std::move(newSrc);
    event = std::move(newEv);
    message = std::move(newMsg);
    return 0;
}

int LogEntry::UpdateTimestamp(std::string newTimestamp) {
    timestamp = std::move(newTimestamp);
    return 0;
}

int LogEntry::UpdateLevel(std::string newLevel) {
    level = StringToLevel(newLevel);
    return 0;
}

int LogEntry::UpdateSource(std::string newSource) {
    source = std::move(newSource);
    return 0;
}

int LogEntry::UpdateEvent(std::string newEvent) {
    event = std::move(newEvent);
    return 0;
}

int LogEntry::UpdateMessage(std::string newMessage) {
    message = std::move(newMessage);
    return 0;
} */

LogEntry::LogType LogEntry::StringToLevel(const std::string &levelStr)
{
    if (levelStr == "INFO")
        return LogEntry::LogType::INFO;
    if (levelStr == "WARNING")
        return LogEntry::LogType::WARNING;
    if (levelStr == "ERROR")
        return LogEntry::LogType::ERROR;
    if (levelStr == "DEBUG")
        return LogEntry::LogType::DEBUG;
    return LogEntry::LogType::UNKNOWN;
}

std::string LogEntry::LevelToString(const LogEntry::LogType level) {
    switch (level) {
        case LogEntry::LogType::INFO: return "INFO";
        case LogEntry::LogType::WARNING: return "WARNING";
        case LogEntry::LogType::ERROR:   return "ERROR";
        case LogEntry::LogType::DEBUG:   return "DEBUG";
        default:                         return "UNKNOWN";
    }
}
