# CSC 326 - Data Structure Visualizer

## Project Description

The Data Structure Visualizer is a menu-driven C++ application designed to demonstrate the implementation and functionality of fundamental data structures. Users can select a data structure, perform operations, and visualize how the structure changes before and after each modification.

The program also displays time and space complexity to help users understand the efficiency of different operations.

## Group Members

| Member           | Responsibilites              |
| ---------------- | ---------------------------- |
| Felicia Cruciata | Array/Vector and Queue       |
| Kodi Tancredi    | Singly Linked List and Stack |

## Supported Data Structures

### Array/Vector

-   Display indexes, value, and size
-   Search for a value
-   Insert at an index
-   Remove at an index
-   Validate indexes
-   Handle empty arrays

### Singly Linked List

-   Display nodes
-   Search for a value
-   Insert at head
-   Insert at tail
-   Insert after a value
-   Delete head
-   Delete value
-   Delete all nodes

### Stack

-   Display all elements
-   Push value
-   Pop top element
-   Get top element
-   Check if stack is empty
-   Get number of elements
-   Reverse a string using a stack

### Queue

-   Enqueue
-   Dequeue
-   Front
-   Back
-   Empty
-   Size
-   Display
-   Handle queue underflow

## Project Features

-   Interactive menu-driven interface
-   Before-and-after visualization
-   Input validation
-   Empty structure handling
-   Time and auxiliary-space complexity analysis
-   Ability to return to the main menu

## File Structure

|      File      |             Description             |
| :------------: | :---------------------------------: |
|    main.cpp    |  Main Menu and Program Navigation   |
|   array.cpp    |      Array operations and Menu      |
|    array.h     |       Array class declaration       |
|    list.cpp    |   Linked List operations and Menu   |
|     list.h     |      Linked List declarations       |
|   stack.cpp    |      Stack operations and Menu      |
|    stack.h     |         Stack declarations          |
|   queue.cpp    |      Queue operations and Menu      |
|    queue.h     |       Queue class declaration       |
| validation.cpp | Reuseable input validation function |
|  validation.h  |   Validation function declaration   |
|   README.md    |        Project Documentation        |

## Requirements

-   C++ complier supporting C++17 or later
-   Terminal or command prompt
-   Visual Studio Code or another C++ development envirnment

## Compilation and Execution

### Compile the program:

g++ main.cpp array.cpp queue.cpp list.cpp stack.cpp validation.cpp -o visualizer

### Run the program on Windows:

.\visualizer.exe

### Run the program on macOS or Linux:

./visualizer

## How to Use

1. Compile and run the program.
2. Select a data structure from the main menu.
3. Select an operation.
4. Enter any required values or indexes.
5. Observe the visualization and complexity analysis.
6. Return to the main menu or exit the program.

## Complexity Analysis

|     Structure      | Operation | Worst-case Time |         Auxiliary Space          |
| :----------------: | :-------: | :-------------: | :------------------------------: |
|       Array        |  Display  |      O(n)       |               O(1)               |
|                    |  Search   |      O(n)       |               O(1)               |
|                    |  Insert   |      O(n)       | O(n) <br> If Reallocation Occurs |
|                    |  Remove   |      O(n)       |               O(1)               |
| Singly Linked List |  Display  |      O(n)       |               O(1)               |
|                    |  Search   |      O(n)       |               O(1)               |
|                    |  Insert   |      O(n)       |               O(1)               |
|                    |  Remove   |      O(n)       |               O(1)               |
|                    |   Clear   |      O(n)       |               O(1)               |
|       Stack        |   Push    |      O(n)       | O(n) <br> If Reallocation Occurs |
|                    |    Pop    |      O(1)       |               O(1)               |
|                    |    Top    |      O(1)       |               O(1)               |
|                    |   Empty   |      O(1)       |               O(1)               |
|                    |   Size    |      O(1)       |               O(1)               |
|                    |  Display  |      O(n)       |               O(1)               |
|       Queue        |  Enqueue  |      O(1)       |               O(1)               |
|                    |  Dequeue  |      O(1)       |               O(1)               |
|                    |   Front   |      O(1)       |               O(1)               |
|                    |   Back    |      O(1)       |               O(1)               |
|                    |   Empty   |      O(1)       |               O(1)               |
|                    |   Size    |      O(1)       |               O(1)               |
|                    |  Display  |      O(n)       |               O(n)               |

Queue enqueue and dequeue require O(n) time and auxiliary space when including the before-and-after visualization.

## Known Limitations

-   Supports integer values only
-   No undo functionality
-   Limited number of data structures

## Future Improvements

-   Support additional data types
-   Add trees, graphs, and hash tables
-   Step-by-step animation of operations

## Course Information

Course: CSC 326 <br>
Instructor: Tianxiao Zhang <br>
Institution: College of Staten Island <br>
Semester: Fall 2026
