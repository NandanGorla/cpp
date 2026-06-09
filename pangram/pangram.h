#pragma once
#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
#include <cctype>


namespace pangram {
// TODO: add your solution here
inline std::vector<char> alphabets={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    bool is_pangram( std::string sentence);
}  // namespace pangram
