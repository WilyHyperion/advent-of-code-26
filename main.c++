#include "days/day01.hpp"
#include "days/day02.hpp"

#include <exception>
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    if (argc < 2 || argc > 3) {
        std::cerr << "Usage: " << argv[0] << " <day> [input-file]\n";
        return 1;
    }

    try {
        const int day = std::stoi(argv[1]);
        const std::string input_path = argc == 3 ? argv[2] : (std::string("input.") + argv[1]);

        switch (day) {
            case 1:
                day01::run(input_path);
                break;
            case 2:
                day02::run(input_path);
                break;
            default:
                std::cerr << "Day " << day << " is not implemented yet.\n";
                return 1;
        }
    } catch (const std::exception& error) {
        std::cerr << "Error: " << error.what() << '\n';
        return 1;
    }

    return 0;
}
