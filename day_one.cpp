#include <iostream>
#include <map>
#include <set>

constexpr int MOST_COMMON_COUNT = 3;

std::set<int> getBiggestN(std::map<int, int>& data, int n)
{
    std::set<int> biggest;
    for(int i = 0; i < n; i++)
    {
        std::pair<int, int> curr_max = {0, 0};
        for(auto kvp : data)
        {  
            if(biggest.find(kvp.first) != biggest.end())
            {
                continue;
            }
            if(curr_max.second < kvp.second)
            {
                curr_max.first = kvp.first;
                curr_max.second = kvp.second;
            }
            
        }
        biggest.insert(curr_max.first);
    }
    return biggest;
}

std::set<int> getSmallestN(std::map<int, int>& data, int n)
{
    std::set<int> smallest;
    for(int i = 0; i < n; i++)
    {
        std::pair<int, int> curr_min = {0, 9999999999};
        for(auto kvp : data)
        {  
            if(smallest.find(kvp.first) != smallest.end())
            {
                continue;
            }
            if(curr_min.second > kvp.second)
            {
                curr_min.first = kvp.first;
                curr_min.second = kvp.second;
            }
            
        }
        smallest.insert(curr_min.first);
    }
    return smallest;
}

int getResult(std::set<int> ids)
{
    int res = 1;
    for(int i : ids)
    {
        res *= i;
    }
    return res;
}

int main()
{
    std::map<int, int> data;
    int id;
    while(std::cin >> id)
    {
        data[id]++;
    }
    
    std::set<int> resBiggest = getBiggestN(data, MOST_COMMON_COUNT);
    std::cout << "Result from " << MOST_COMMON_COUNT << " most common items: " << getResult(resBiggest) << std::endl;
    
    std::set<int> resSmallest = getSmallestN(data, MOST_COMMON_COUNT);
    std::cout << "Result from " << MOST_COMMON_COUNT << " least common items: " << getResult(resSmallest) << std::endl;


    return 0;
}
