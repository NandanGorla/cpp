#include "difference_of_squares.h"

namespace difference_of_squares {

// TODO: add your solution here
    int square_of_sum(int n) {
        int SUM = 0;
        for (int i = 1; i <= n; ++i) {
            SUM += i;
        }
        return SUM*SUM;
    }
    int sum_of_squares(int n) {
        int SUM = 0;
        for (int i = 1; i <= n; ++i) {
            SUM += (i*i);
        }
        return SUM;
    }
    int difference(int n) {
        return square_of_sum(n) - sum_of_squares(n);
    }
}  // namespace difference_of_squares
