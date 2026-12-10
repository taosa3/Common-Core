#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <iostream>
#include <limits>

class Span {
private:
    unsigned int n;
    std::vector<int> numbers;

public:
    Span(unsigned int n);
    Span(const Span& other);
    Span& operator=(const Span& other);
    ~Span();

    void addNumber(int number);
    int shortestSpan() const;
    int longestSpan() const;

    template <typename Iterator>
    void addNumbers(Iterator first, Iterator last) {
        if (std::distance(first, last) + numbers.size() > n) {
            throw std::out_of_range("Cannot add more numbers because Span is full.");
        }
        numbers.insert(numbers.end(), first, last);
    }
};
#endif