#include <string>

namespace log_line {
    std::string message(std::string line) {
        // return the message
        int index = line.find(':')+2;
        return line.substr(index );
    }

    std::string log_level(std::string line) {
        // return the log level
        int start = line.find('[')+1;
        int end = line.find(']')-1;
        return line.substr(start, end);
    }

    std::string reformat(std::string line) {
        // return the reformatted message
        return {message(line) + " (" + log_level(line) + ")"};
    }
}  // namespace log_line
