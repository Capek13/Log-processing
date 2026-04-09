#pragma once
#include <sstream>
#include <iomanip>
#include <vector>
#include <string>
#include "core/log_entry.h"

class LogFilter
{
public:
    static std::vector<LogEntry> FilterByLevel(const std::vector<LogEntry> &logs, LogEntry::LogType level);
    static std::vector<LogEntry> FilterBySource(const std::vector<LogEntry> &logs, const std::string &source);
    static std::vector<LogEntry> FilterByEvent(const std::vector<LogEntry> &logs, const std::string &event);
    static std::vector<LogEntry> FilterByTimeRange(const std::vector<LogEntry> &logs, const std::string &startTime, const std::string &endTime );
private:
   static std::time_t StringToTime (const std::string &timeStr);
};