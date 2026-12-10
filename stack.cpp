
#include <iostream>
#include <string>
#include <vector>

#include "stack.h"
#include "validation.h"

void Stack::display(const std::vector<int> &stack)
{
    std::cout << "\nbottom";

    if (stack.empty())
    {
        std::cout << " -> empty stack" << std::endl;
        return;
    }

    for (int value : stack)
    {
        std::cout << " -> [ " << value << " ]";
    }

    std::cout << " <- top" << std::endl;
}

void Stack::push(std::vector<int> &stack, int value)
{
    stack.push_back(value);

    std::cout << "Pushed value onto stack." << std::endl;
}

void Stack::pop(std::vector<int> &stack)
{
    if (stack.empty())
    {
        std::cout << "Stack underflow. Stack is empty." << std::endl;
        return;
    }

    int value = stack.back();
    stack.pop_back();

    std::cout << "Popped value " << value << " from stack." << std::endl;
}

void Stack::top(const std::vector<int> &stack)
{
    if (stack.empty())
    {
        std::cout << "Stack is empty. No top element." << std::endl;
        return;
    }

    std::cout << "Top element: " << stack.back() << std::endl;
}

bool Stack::isEmpty(const std::vector<int> &stack)
{
    return stack.empty();
}

std::size_t Stack::size(const std::vector<int> &stack)
{
    return stack.size();
}

void Stack::reverseString(const std::string &value)
{
    std::vector<char> characterStack;

    for (char character : value)
    {
        characterStack.push_back(character);
    }

    std::string reversed;

    while (!characterStack.empty())
    {
        reversed += characterStack.back();
        characterStack.pop_back();
    }

    std::cout << "Original string: " << value << std::endl;
    std::cout << "Reversed string: " << reversed << std::endl;
}

void Stack::menu()
{
    std::vector<int> stack = {10, 20, 30};

    int choice = 0;

    std::cout << std::endl
              << "Stack:" << std::endl
              << std::endl;

    while (choice != 8)
    {
        std::cout << "1. Display" << std::endl;
        std::cout << "2. Push" << std::endl;
        std::cout << "3. Pop" << std::endl;
        std::cout << "4. Top" << std::endl;
        std::cout << "5. Check if Empty" << std::endl;
        std::cout << "6. Get Size" << std::endl;
        std::cout << "7. Reverse a String" << std::endl;
        std::cout << "8. Return to Main Menu" << std::endl;

        std::cout << "Enter your choice (1-8): ";

        if (!validate(choice))
        {
            continue;
        }

        int value;

        switch (choice)
        {
        case 1:
            std::cout << "\nDisplay" << std::endl;

            display(stack);

            std::cout << "\nTime Complexity: O(n)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Traverses every element in the stack." << std::endl;

            break;

        case 2:
            std::cout << "\nPush" << std::endl;

            std::cout << "\nBefore:";
            display(stack);

            std::cout << "\nEnter value: ";

            if (!validate(value))
            {
                continue;
            }

            push(stack, value);

            std::cout << "\nAfter:";
            display(stack);

            std::cout << "\nTime Complexity: O(1) amortized" << std::endl;
            std::cout << "Auxiliary Space: O(1) amortized" << std::endl;
            std::cout << "Reason: Adds an element to the end of the vector." << std::endl;

            break;

        case 3:
            std::cout << "\nPop" << std::endl;

            std::cout << "\nBefore:";
            display(stack);

            pop(stack);

            std::cout << "\nAfter:";
            display(stack);

            std::cout << "\nTime Complexity: O(1)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Removes the last element of the vector." << std::endl;

            break;

        case 4:
            std::cout << "\nTop" << std::endl;

            top(stack);

            std::cout << "\nTime Complexity: O(1)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Accesses the last element without removing it." << std::endl;

            break;

        case 5:
            std::cout << "\nCheck if Empty" << std::endl;

            if (isEmpty(stack))
            {
                std::cout << "Stack is empty." << std::endl;
            }
            else
            {
                std::cout << "Stack is not empty." << std::endl;
            }

            std::cout << "\nTime Complexity: O(1)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Checks whether the vector contains elements." << std::endl;

            break;

        case 6:
            std::cout << "\nGet Size" << std::endl;

            std::cout << "Stack size: " << size(stack) << std::endl;

            std::cout << "\nTime Complexity: O(1)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Retrieves the vector's stored element count." << std::endl;

            break;

        case 7:
        {
            std::cout << "\nReverse a String" << std::endl;

            std::string value;

            std::cout << "Enter a string: ";
            std::getline(std::cin >> std::ws, value);

            reverseString(value);

            std::cout << "\nTime Complexity: O(n)" << std::endl;
            std::cout << "Auxiliary Space: O(n)" << std::endl;
            std::cout << "Reason: Pushes each character onto a stack, then pops them in reverse order." << std::endl;

            break;
        }

        case 8:
            break;

        default:
            std::cout << "\nInvalid selection." << std::endl;
            break;
        }
    }
}
