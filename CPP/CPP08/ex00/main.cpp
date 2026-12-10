#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"

int main()
{
    std::vector<int> v;
    std::list<int>   l;
    std::deque<int>  d;

    for (int i = 1; i <= 5; ++i)
    {
        v.push_back(i * 10);
        l.push_back(i * 10);
        d.push_back(i * 10);
    }

    try
    {
        std::cout << *easyfind(v, 30) << std::endl;
        std::cout << *easyfind(l, 50) << std::endl;
        std::cout << *easyfind(d, 10) << std::endl;
        std::cout << *easyfind(v, 99) << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }
    return 0;
}