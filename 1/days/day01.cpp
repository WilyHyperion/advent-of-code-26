#include "day01.hpp"

#include "../common/utils.hpp"

#include <iostream>
#include <map>
#include <ranges>
#include <queue>
namespace day01
{

    void run(const std::string &input_path)
    {
        std::map<int, int> map;
        const auto lines = aoc::read_lines_int(input_path);
        for (auto i : lines)
        {
            map[i]++;
        }
        int product = 1;
        std::priority_queue<std::pair<int, int>> pq;
        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>,  std::greater<std::pair<int, int>>> mq;
        
        for (auto &[k, v] : map)
        {
            pq.push({v, k});
            mq.push({v, k});
        }
        int minprod =1;
        for (int i = 0; i < 3; i++)
        {
            product *= pq.top().second;
            pq.pop();

            minprod *= mq.top().second;
            mq.pop();
        }
        std::cout << product << std::endl;
        std::cout << minprod << std::endl;
    }

} // namespace day01
