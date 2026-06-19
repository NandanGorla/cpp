#include "nth_prime.h"

namespace nth_prime {

// TODO: add your solution here
    int nth(int n)
    {
        if (n<1)
        {
            throw std::domain_error("n must be greater than 0");
        }
        int count = 2;
        int num = 3;
        if (n<3)
        {
            return n+1;
        }
        while (count < n)
        {
            if (num % 2 != 0 && num % 3 != 0)
            {
                bool is_prime = true;
                for (int i = 5; i * i <= num; i += 6)
                {
                    if (num % i == 0 || num % (i + 2) == 0)
                    {
                        is_prime = false;
                        break;
                    }
                }
                if (is_prime)
                {
                    count++;
                }
            }
            num++;
        }
        return num-1;
    }

}  // namespace nth_prime
