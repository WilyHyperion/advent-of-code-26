#include "day02.hpp"

#include <fstream>
#include <string>
#include <vector>
#include <map>

#include <iostream>
namespace day02 {
    const std::string pattern = "roygbv";
    void run(const std::string& input_path){
        auto f = std::ifstream(input_path);
        std::map<int, int> map;
        std::string s;
        std::getline(f, s);
        int output = 0;
        int last = 0;
        for(int i = 0; i < s.length(); i ++){
            int next = pattern.find(s[i]);
            map[next]++;
            if (last < next) { 
                output += next - last;
            }
            else {
                output += 6 - (last - next);
            }
            last = next;
        }
        int current = 0;
        int output_p2 = 0;
        while(!map.empty()){
            for( int dist = 6; dist > 0; dist -- ){
                int index = (((current - (dist) % 6) + 6) % 6);
                if(map.find(index) != map.end()){
                    map[index]--;
                    output_p2+= dist;
                    if(map[index ] == 0){
                        map.erase(index);
                    }
                    current = index;
                    break; 
                }
            }
        }
    std::cout << output << std::endl;
    std::cout <<output_p2 << std::endl; 
    }
} 