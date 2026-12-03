#include <iostream>
#include "array.h"
#include "list.h"
#include "queue.h"
#include "stack.h"
#include "validation.h"
using namespace std;

int main() {
    int choice = 0;
    while (choice != 5){
        cout << "1. Array/Vector" << endl;
        cout << "2. Singly Linked List" << endl;
        cout << "3. Stack" << endl;
        cout << "4. Queue" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your Choice (1-5): ";
       if(!validate(choice)){
            continue;
        }

        switch(choice){
            case 1: //array
                arrayMenu();
                break;
            case 2: //linked list
                LinkedList::menu();
                break;
            case 3: //stack

                break;
            case 4: //queue
                queueMenu();
                break;
            case 5: //exit
                break;
            default:
                cout << "Invalid Selection!" << endl;
                cout << endl;
                break;
        }
    }
    
    return 0;
}