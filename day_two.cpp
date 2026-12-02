#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_map>

std::string pattern = "roygbv";
std::unordered_map<char, int> ids;

void calculateDistance(std::string program)
{
    unsigned int distance = 0;
    std::size_t pattern_idx = 0;
    for(int i = 0; i < program.size(); i++)
    {
        do
        {
            distance++;
            pattern_idx = (pattern_idx + 1) % pattern.size();
        }
        while(program[i] != pattern[pattern_idx]);
    }
    std::cout << distance;
}

void fillIds()
{
    for(int i = 1; i <= pattern.size(); i++)
    {
        ids[pattern[i%pattern.size()]] = i;
    }
}

bool sortingFunc(const char& l, const char& r)
{
    return ids[l] > ids[r];
}

void sortProgram(std::string& program)
{
    std::sort(program.begin(), program.end(), sortingFunc);
}

int main()
{
    fillIds();
    
    std::string program;
    std::getline(std::cin, program);
    
    /* Second part solution */
    //sortProgram(program);
    
    calculateDistance(program);

    return 0;
}
