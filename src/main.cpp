#include "parser/log_parser.h"
// #include "core/log_entry.h"
#include <iostream>
#include <vector>
#include <string>

int  main(int argc, char* argv[]) {
    std::string filename = "../data/example.log";
    std::vector<LogEntry> entries = LogParser::ParseFile(filename);
    for (size_t i = 0; i < entries.size(); ++i) {
            const LogEntry& entry = entries[i];
            std::cout << entry.GetLogString() << std::endl;
        }
        return 0;

};