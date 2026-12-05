#pragma once

#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace aoc {

inline std::vector<int> read_lines_int(const std::string& path) {
    std::ifstream file(path);
    if (!file) {
        throw std::runtime_error("Could not open input file: " + path);
    }

    std::vector<int> lines;
    std::string line;
    while (std::getline(file, line)) {
        lines.push_back(std::stoi(line));
    }
    return lines;
}

}
