#include "say.h"

#include <stdexcept>
#include <string>

namespace say {
    
    std::string below_twenty(int number) {
        switch (number) {
            case 0:  return "zero";
            case 1:  return "one";
            case 2:  return "two";
            case 3:  return "three";
            case 4:  return "four";
            case 5:  return "five";
            case 6:  return "six";
            case 7:  return "seven";
            case 8:  return "eight";
            case 9:  return "nine";
            case 10: return "ten";
            case 11: return "eleven";
            case 12: return "twelve";
            case 13: return "thirteen";
            case 14: return "fourteen";
            case 15: return "fifteen";
            case 16: return "sixteen";
            case 17: return "seventeen";
            case 18: return "eighteen";
            case 19: return "nineteen";
            default: return "";
        }
    }
    
    std::string tens_word(int digit) {
        switch (digit) {
            case 2: return "twenty";
            case 3: return "thirty";
            case 4: return "forty";
            case 5: return "fifty";
            case 6: return "sixty";
            case 7: return "seventy";
            case 8: return "eighty";
            case 9: return "ninety";
            default: return "";
        }
    }
    
    std::string say_under_hundred(int number) {
        if (number == 0) {
            return "";
        }
        if (number < 20) {
            return below_twenty(number);
        }

        int tens = number / 10;
        int ones = number % 10;

        std::string result = tens_word(tens);
        if (ones > 0) {
            result += "-" + below_twenty(ones);
        }
        return result;
    }
    
    std::string say_under_thousand(int number) {
        int hundreds = number / 100;
        int rest     = number % 100;

        std::string result;

        if (hundreds > 0) {
            result += below_twenty(hundreds) + " hundred";
            if (rest > 0) {
                result += " ";
            }
        }

        std::string tail = say_under_hundred(rest);
        result += tail;

        return result;
    }

    std::string in_english(long long int number) {
        if (number < 0 || number > 999999999999LL) {
            throw std::domain_error("Number out of range");
        }
        if (number == 0) {
            return "zero";
        }
        
        const long long BILLION = 1000000000LL;
        const long long MILLION = 1000000LL;
        const long long THOUSAND = 1000LL;

        std::string result;
        
        long long billions = number / BILLION;
        if (billions > 0) {
            result += say_under_thousand(static_cast<int>(billions)) + " billion";
            number %= BILLION;
        }
        
        long long millions = number / MILLION;
        if (millions > 0) {
            if (!result.empty()) result += " ";
            result += say_under_thousand(static_cast<int>(millions)) + " million";
            number %= MILLION;
        }
        
        long long thousands = number / THOUSAND;
        if (thousands > 0) {
            if (!result.empty()) result += " ";
            result += say_under_thousand(static_cast<int>(thousands)) + " thousand";
            number %= THOUSAND;
        }
        
        if (number > 0) {
            if (!result.empty()) result += " ";
            result += say_under_thousand(static_cast<int>(number));
        }

        return result;
    }

} // namespace say