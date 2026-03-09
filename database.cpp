#include <iostream>
#include <string>

#include "utils/string_utils.h"

int main(int argc, char* argv[]) {
    while (true) {
        std::string command;
        std::getline(std::cin, command);
        command = StringUtils::lowercase(StringUtils::trim(std::move(command)));
        if (command == "exit") {
            break;
        }
    }
    return 0;
}