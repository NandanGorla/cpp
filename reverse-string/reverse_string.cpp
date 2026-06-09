#include "reverse_string.h"

namespace reverse_string {

// TODO: add your solution here
    std::string reverse_string(const std::string& str) {
        return std::string(str.rbegin(), str.rend());
    }

}  // namespace reverse_string
