#ifndef STRING_UTILS
#define STRING_UTILS

#include <string>

namespace StringUtils {
    std::string trim(std::string &&s);
    std::string lowercase(std::string &&s);
}

#endif