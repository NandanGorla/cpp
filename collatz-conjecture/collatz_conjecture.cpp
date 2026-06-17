#include "collatz_conjecture.h"

namespace collatz_conjecture {

// TODO: add your solution here
    int steps(int number)
    {
        if (number <= 0) {
            throw std::domain_error("Input must be a positive integer.");
        }

        int count = 0;
        while (number != 1) {
            if (number % 2 == 0) {
                number /= 2;
            } else {
                number = 3 * number + 1;
            }
            count++;
        }
        return count;
    }

}  // namespace collatz_conjecture
