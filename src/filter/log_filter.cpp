#include "log_filter.h"

std::vector<LogEntry> LogFilter::FilterByLevel(const std::vector<LogEntry> &logs, LogEntry::LogType level) 
{
    std::vector<LogEntry> result;
    for (size_t i = 0; i < logs.size(); ++i) {
        if (logs[i].GetLevel() == LogEntry::LevelToString(level)) {
            result.push_back(logs[i]);
        }
    }
    return result;
}
 std::vector<LogEntry> LogFilter::FilterBySource(const std::vector<LogEntry> &logs, const std::string &source)
{
    std::vector<LogEntry> result;
    for (const LogEntry &log : logs) {
         if (log.GetSource() == source)
        {
            result.push_back(log);
        }
    }
    return result;
}
std::vector<LogEntry> LogFilter::FilterByEvent(const std::vector<LogEntry> &logs, const std::string &event)
{
    std::vector<LogEntry> result;
    for (const LogEntry &log : logs)
    {
        if (log.GetEvent() == event)
        {
            result.push_back(log);
        }
    }
    return result;
}
std::vector<LogEntry> LogFilter::FilterByTimeRange(const std::vector<LogEntry> &logs, const std::string &startTime, const std::string &endTime)
{
    std::vector<LogEntry> result;
    for (const LogEntry &log : logs)
    {
        std::time_t logTimeT = LogFilter::StringToTime(log.GetTimestamp());
        std::time_t startTimeT = LogFilter::StringToTime(startTime);
        std::time_t endTimeT =  LogFilter::StringToTime(endTime);
        if (logTimeT >= startTimeT && logTimeT <= endTimeT)
        {
            result.push_back(log);
        }
    }
    return result;
}

std::time_t LogFilter::StringToTime(const std::string &timeStr) {
    std::tm tm = {};
    std::istringstream ss(timeStr);
    ss >> std::get_time(&tm, "%Y-%m-%d %H:%M:%S");
    if (ss.fail()) {
        throw std::runtime_error("Failed to parse time: " + timeStr);
    }
    return std::mktime(&tm);

}
