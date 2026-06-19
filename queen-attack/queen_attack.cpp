#include "queen_attack.h"
#include<cmath>

namespace queen_attack {

// TODO: add your solution here

bool chess_board::can_attack() const
{
    if (white_queen.first == black_queen.first || white_queen.second == black_queen.second) {
        return true;
    }
    if (abs(white_queen.first - black_queen.first) == abs(white_queen.second - black_queen.second)) {
        return true;
    }
    return false;
}
}  // namespace queen_attack
