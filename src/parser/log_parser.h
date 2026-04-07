#pragma once
#include <string>
#include <vector>
#include "../core/log_entry.h"

class LogParser
{
private:
    LogEntry processedEntry;
public:
    static std::vector<LogEntry> ParseFile(const std::string &filename);
    static LogEntry ParseLine(const std::string &line, std::string fileExpression);
};

  