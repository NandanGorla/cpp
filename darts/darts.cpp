#include "darts.h"

namespace darts {

// TODO: add your solution here
    float score(float x, float y) {
        if (on_the_inner_circle(x, y)) {
            return 10.0f;
        } else if (on_the_middle_circle(x, y)) {
            return 5.0f;
        } else if (on_the_outer_circle(x, y)) {
            return 1.0f;
        } else {
            return 0.0f;
        }
    }

    bool on_the_inner_circle(float x, float y)
    {
        return (x * x + y * y) <= 1.0f;
    }

    bool on_the_middle_circle(float x, float y)
    {
        return (x * x + y * y) <= 25.0f;
    }
    bool on_the_outer_circle(float x, float y)
    {
        return (x * x + y * y) <= 100.0f;
    }
}  // namespace darts
