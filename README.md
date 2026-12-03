# CSC 326 - Data Structure Visualizer

## Project Description
The Data Structure Visualizer is a menu-driven C++ application designed to demonstrate the implementation and functionality of fundamental data structures. Users can select a data structure, perform operations, and visualize how the structure changes before and after each modification.

The program also displays time and space complexity to help users understand the efficiency of different operations.

## Group Members
|       Member     |      Responsibilites         |
|------------------|------------------------------|
| Felicia Cruciata | Array/Vector and Queue       |
| Kodi Tancredi    | Singly Linked List and Stack |

## Supported Data Structures
### Array/Vector
* Display indexes, value, and size
* Search for a value
* Insert at an index
* Remove at an index
* Validate indexes
* Handle empty arrays

### Singly Linked List
* 
* 
* 
* 

### Stack
* 
* 
* 
* 

### Queue
* Enqueue
* Dequeue
* Front
* Back
* Empty
* Size
* Display
* Handle queue underflow


## Project Features
* Interactive menu-driven interface
* Before-and-after visualization
* Input validation
* Empty structure handling
* Time and auxiliary-space complexity analysis
* Ability to return to the main menu

## File Structure
|       File       |             Description              |
|:----------------:|:------------------------------------:|
|     main.cpp     | Main Menu and Program Navigation     |
| array.cpp   | Array operations and Menu |
| array.h   | Array class declaration |
| list.cpp   |  |
| list.h   |  |
| stack.cpp   |  |
| stack.h   |  |
| queue.cpp   | Queue operations and Menu |
| queue.h   | Queue class declaration |
| validation.cpp   | Reuseable input validation function |
| validation.h   | Validation function declaration  |
| README.md | Project Documentation |

## Requirements
* C++ complier supporting C++17 or later
* Terminal or command prompt
* Visual Studio Code or another C++ development envirnment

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

| Structure | Operation | Worst-case Time | Auxiliary Space |
|:---------:|:---------:|:---------------:|:----------------:|
| Array | Display | O(n) | O(1) |
|       |  Search | O(n) | O(1) |
|       |  Insert | O(n) | O(n) <br> If Reallocation Occurs |
|       |  Remove | O(n) | O(1) |
| Singly Linked List ||||
|||||
|||||
|||||
| Stack ||||
|||||
|||||
|||||
|||||
| Queue | Enqueue | O(1) | O(1) |
|       | Dequeue | O(1) | O(1) |
|       | Front | O(1) | O(1) |
|       | Back | O(1) | O(1) |
|       | Empty | O(1) | O(1) |
|       | Size | O(1) | O(1) |
|       | Display | O(n) | O(n) |

Queue enqueue and dequeue require O(n) time and auxiliary space when including the before-and-after visualization.

## Known Limitations
* 
* 
* 

## Course Information
Course: CSC 326 <br>
Instructor: <br>
Institution: College of Staten Island <br>
Semester: Fall 2026