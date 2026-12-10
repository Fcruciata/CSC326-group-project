#pragma once

#include <vector>

namespace Stack
{
    void display(const std::vector<int> &stack);
    void push(std::vector<int> &stack, int value);
    void pop(std::vector<int> &stack);
    void top(const std::vector<int> &stack);
    bool isEmpty(const std::vector<int> &stack);
    std::size_t size(const std::vector<int> &stack);
    void reverseString(const std::string &value);
    void menu();
}
