#include "log_parser.h"
#include <fstream>

std::vector<LogEntry> LogParser::ParseFile(const std::string &filename)
{
    std::ifstream file(filename);
    std::string fileExpression;
    std::vector<LogEntry> entries;
    std::string line;

    // Check if the file was opened successfully
    if (!file.is_open())
    {
        throw std::runtime_error("Could not open file: " + filename);
    }
    
    // unsigned int index = filename.find_last_of(".");
    std::string::size_type index = filename.find_last_of(".");
    if (index != std::string::npos)
    {
        fileExpression = filename.substr(index);
    } else {
        throw std::runtime_error("Invalid file name: " + filename);
    }

    while (std::getline(file, line))
    {
        try
        {
            LogEntry entry = ParseLine(line,fileExpression);
            entries.push_back(entry);
        }
        catch (const std::exception &e)
        {
            // Handle parsing errors (e.g., log the error, skip the line, etc.)
            throw std::runtime_error("Error parsing line: " + std::string(e.what()));
        }
    }
    file.close();
    return entries;
}

LogEntry LogParser::ParseLine(const std::string &line, std::string fileExpression)
{
    if (fileExpression == ".log") {
        // [TIMESTAMP] | [LEVEL] | [SOURCE] | [EVENT] | [MESSAGE]
        std::string delim = " | ";
        std::vector<std::string> tokens;
        size_t pos = 0;
        size_t lastPos = 0;
        while ((pos = line.find(delim, lastPos)) != std::string::npos) {
            tokens.push_back(line.substr(lastPos, pos - lastPos));
            lastPos = pos + delim.length();
        }
        tokens.push_back(line.substr(lastPos));

        if (tokens.size() != 5) {
            throw std::runtime_error("Invalid log format: " + line);
        }

        return LogEntry(tokens[0],tokens[1], tokens[2], tokens[3], tokens[4]);
    }
    return LogEntry("","","","","");     
}