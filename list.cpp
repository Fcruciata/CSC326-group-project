
#include <iostream>

#include "list.h"
#include "validation.h"

LinkedList::ListNode::ListNode() : val(0), next(nullptr) {}
LinkedList::ListNode::ListNode(int x) : val(x), next(nullptr) {}
LinkedList::ListNode::ListNode(int x, ListNode *next) : val(x), next(next) {}

void LinkedList::display(ListNode *head)
{
    std::cout << "\nhead";

    if (head == nullptr)
    {
        std::cout << " -> nullptr (empty list)" << std::endl;
        return;
    }

    std::cout << " -> ";

    while (head != nullptr)
    {
        std::cout << "[ " << head->val << " | next ] -> ";
        head = head->next;
    }

    std::cout << "nullptr" << std::endl;
}

void LinkedList::search(ListNode *head, int target)
{
    int index = 0;

    while (head != nullptr)
    {
        if (head->val == target)
        {
            std::cout << "Value " << target << " found at node #" << index + 1 << "." << std::endl;
            return;
        }

        head = head->next;
        index++;
    }

    std::cout << "Value " << target << " not found in the list." << std::endl;
}

void LinkedList::insertFront(ListNode *&head, int val)
{
    head = new ListNode(val, head);

    std::cout << "Inserted value at head." << std::endl;
}

void LinkedList::insertEnd(ListNode *&head, int val)
{
    ListNode *newNode = new ListNode(val);

    if (head == nullptr)
    {
        head = newNode;
    }
    else
    {
        ListNode *current = head;

        while (current->next != nullptr)
        {
            current = current->next;
        }

        current->next = newNode;
    }

    std::cout << "Inserted value at tail." << std::endl;
}

void LinkedList::insertAfter(ListNode *head, int target, int value)
{
    while (head != nullptr)
    {
        if (head->val == target)
        {
            ListNode *newNode = new ListNode(value, head->next);
            head->next = newNode;

            std::cout << "Inserted value after target node." << std::endl;
            return;
        }

        head = head->next;
    }

    std::cout << "Target value not found. No changes made." << std::endl;
}

void LinkedList::deleteFront(ListNode *&head)
{
    if (head == nullptr)
    {
        std::cout << "List is empty." << std::endl;
        return;
    }

    ListNode *toDelete = head;
    head = head->next;

    delete toDelete;

    std::cout << "Deleted head node." << std::endl;
}

void LinkedList::deleteNode(ListNode *&head, int target)
{
    if (head == nullptr)
    {
        std::cout << "List is empty." << std::endl;
        return;
    }

    if (head->val == target)
    {
        deleteFront(head);
        return;
    }

    ListNode *current = head;

    while (current->next != nullptr)
    {
        if (current->next->val == target)
        {
            ListNode *toDelete = current->next;
            current->next = toDelete->next;

            delete toDelete;

            std::cout << "Deleted target node." << std::endl;
            return;
        }

        current = current->next;
    }

    std::cout << "Target value not found. No changes made." << std::endl;
}

void LinkedList::clear(ListNode *&head)
{
    while (head != nullptr)
    {
        ListNode *temp = head;
        head = head->next;
        delete temp;
    }
}

void LinkedList::menu()
{
    ListNode *node2 = new ListNode(30, nullptr);
    ListNode *node1 = new ListNode(20, node2);
    ListNode *head = new ListNode(10, node1);

    int choice = 0;

    std::cout << std::endl
              << "Singly Linked List:" << std::endl
              << std::endl;

    while (choice != 9)
    {
        std::cout << "1. Display" << std::endl;
        std::cout << "2. Search" << std::endl;
        std::cout << "3. Insert at Head" << std::endl;
        std::cout << "4. Insert at Tail" << std::endl;
        std::cout << "5. Insert After Node" << std::endl;
        std::cout << "6. Remove Head" << std::endl;
        std::cout << "7. Remove Node" << std::endl;
        std::cout << "8. Clear List" << std::endl;
        std::cout << "9. Return to Main Menu" << std::endl;

        std::cout << "Enter your choice (1-9): ";

        if (!validate(choice))
        {
            continue;
        }

        int value;
        int target;

        switch (choice)
        {
        case 1:
            std::cout << "\nDisplay" << std::endl;

            display(head);

            std::cout << "\nTime Complexity: O(n)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Traverses all nodes in the list." << std::endl;

            break;

        case 2:
            std::cout << "\nSearch" << std::endl;

            std::cout << "Enter target: ";

            if (!validate(target))
            {
                continue;
            }

            search(head, target);

            std::cout << "\nTime Complexity: O(n)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Traverses nodes until target is found." << std::endl;

            break;

        case 3:
            std::cout << "\nInsert at Head" << std::endl;

            std::cout << "\nBefore:";
            display(head);

            std::cout << "\nEnter value: ";

            if (!validate(value))
            {
                continue;
            }

            insertFront(head, value);

            std::cout << "\nAfter:";
            display(head);

            std::cout << "\nTime Complexity: O(1)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Creates a node and updates the head pointer." << std::endl;

            break;

        case 4:
            std::cout << "\nInsert at Tail" << std::endl;

            std::cout << "\nBefore:";
            display(head);

            std::cout << "\nEnter value: ";

            if (!validate(value))
            {
                continue;
            }

            insertEnd(head, value);

            std::cout << "\nAfter:";
            display(head);

            std::cout << "\nTime Complexity: O(n)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Traverses to the last node before insertion." << std::endl;

            break;

        case 5:
            std::cout << "\nInsert After Node" << std::endl;

            std::cout << "\nBefore:";
            display(head);

            std::cout << "\nEnter value to insert: ";

            if (!validate(value))
            {
                continue;
            }

            std::cout << "Insert after which value: ";

            if (!validate(target))
            {
                continue;
            }

            insertAfter(head, target, value);

            std::cout << "\nAfter:";
            display(head);

            std::cout << "\nTime Complexity: O(n)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Searches for the target node before insertion." << std::endl;

            break;

        case 6:
            std::cout << "\nRemove Head" << std::endl;

            std::cout << "\nBefore:";
            display(head);

            deleteFront(head);

            std::cout << "\nAfter:";
            display(head);

            std::cout << "\nTime Complexity: O(1)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Updates the head pointer and deletes the previous head." << std::endl;

            break;

        case 7:
            std::cout << "\nRemove Node" << std::endl;

            std::cout << "\nBefore:";
            display(head);

            std::cout << "\nEnter value to remove: ";

            if (!validate(value))
            {
                continue;
            }

            deleteNode(head, value);

            std::cout << "\nAfter:";
            display(head);

            std::cout << "\nTime Complexity: O(n)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Searches for the target node before deletion." << std::endl;

            break;

        case 8:
            std::cout << "\nClear List" << std::endl;

            std::cout << "\nBefore:";
            display(head);

            clear(head);

            std::cout << "\nList cleared successfully.";

            std::cout << "\nAfter:";
            display(head);

            std::cout << "\nTime Complexity: O(n)" << std::endl;
            std::cout << "Auxiliary Space: O(1)" << std::endl;
            std::cout << "Reason: Traverses and deletes every node." << std::endl;

            break;

        case 9:
            break;

        default:
            std::cout << "\nInvalid selection." << std::endl;
            break;
        }
    }

    clear(head);
}
