#pragma once
#include<utility>
#include <stdexcept>

namespace queen_attack {

// TODO: add your solution here
    class chess_board
    {
    private:
        std::pair<int, int> white_queen{0, 0};
        std::pair<int, int> black_queen{0, 0};

    public:
        chess_board(std::pair<int, int> white, std::pair<int, int> black)
        {
            if (white.first < 0 || white.first > 7 || white.second < 0 || white.second > 7 ||
                black.first < 0 || black.first > 7 || black.second < 0 || black.second > 7)
            {
                throw std::domain_error("Queen position must be on the board");
            }
            if (white == black)
            {
                throw std::domain_error("Queens must be on different positions");
            }
            white_queen = white;
            black_queen = black;
        }

        std::pair<int, int> white() const {
            return white_queen;
        }

        std::pair<int, int> black() const {
            return black_queen;
        }

        bool can_attack() const;
    };

};  // namespace queen_attack
