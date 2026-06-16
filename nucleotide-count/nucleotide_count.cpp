#include "nucleotide_count.h"

namespace nucleotide_count {

// TODO: add your solution here
    std::map <char,int> count(std::string s)
    {
        std::map<char, int> nucleotide_count = {{'A', 0}, {'C', 0}, {'G', 0}, {'T', 0}};
        for (char c : s)
        {
            if (c != 'A' && c != 'C' && c != 'G' && c != 'T')
            {
                throw std::invalid_argument("Invalid nucleotide");
            }
            else
            {
                nucleotide_count[c]++;
            }
        }
        return nucleotide_count;
    }

}  // namespace nucleotide_count
