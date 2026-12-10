#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "Span.hpp"
#include <string>

static void title(const std::string &s)
{
	std::cout << "=== " << s << " ===" << std::endl;
}

int main()
{
    title("Basic test");
    {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    title("Big test");
    {
        std::srand(std::time(NULL));
        std::vector<int> big;
        for (int i = 0; i < 10000; ++i)
            big.push_back(std::rand());

        Span sp(10000);
        sp.addNumbers(big.begin(), big.end());
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    title("Exception test");
    try
    {
        Span sp(1);
        sp.addNumber(42);
        sp.addNumber(1);
    }
    catch (std::exception& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    try
    {
        Span sp(5);
        sp.addNumber(42);
        sp.shortestSpan();
    }
    catch (std::exception& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }
    return 0;
}