#include "grains.h"

#include <iostream>
#include <ostream>
#include<cmath>
#include<math.h>

namespace grains {

// TODO: add your solution here
    unsigned long long square(int n) {
        unsigned long long count = 1;
        if (n<2)
        {
            return count;
        }
        for (int i = 1; i < n; i++)
        {
            count += count;
        }
        return count;
    }
    unsigned long long total() {
        unsigned long long total = 0;
        for (int i = 1; i < 65; i++)
        {
            total += square(i);
        }
        return total;
    }

}  // namespace grains
