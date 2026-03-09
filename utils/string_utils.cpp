#include "string_utils.h"
#include <string>
#include <algorithm>

namespace StringUtils {
    std::string trim(std::string &&s) {
        // Define the characters to be trimmed (common whitespace characters)
        const std::string whitespace = " \n\r\t\f\v";

        // Trim leading whitespace
        size_t first = s.find_first_not_of(whitespace);
        if (std::string::npos == first) {
            s.clear();
            return s;
        }
        s.erase(0, first);

        // Trim trailing whitespace
        size_t last = s.find_last_not_of(whitespace);
        if (std::string::npos != last) {
            s.erase(last + 1);
        }

        return s;
    }

    std::string lowercase(std::string &&s) {
        std::transform(s.begin(), s.end(), s.begin(), 
                    [](unsigned char c){ return std::tolower(c); });
        return s;
    }
}