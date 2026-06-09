#include "pangram.h"

namespace pangram {
// TODO: add your solution here
    bool is_pangram(std::string sentence)
    {
        std::string lower_sentence;
        std::transform(sentence.begin(), sentence.end(), std::back_inserter(lower_sentence), ::tolower);
        for (char c : alphabets)
        {
            if (lower_sentence.find(c) == std::string::npos) return false;
        }
        return true;
    }
}  // namespace pangram
