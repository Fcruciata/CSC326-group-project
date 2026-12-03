#pragma once

namespace LinkedList
{
    struct ListNode
    {
        int val;
        ListNode *next;

        ListNode();
        ListNode(int x);
        ListNode(int x, ListNode *next);
    };

    void display(ListNode *head);
    void search(ListNode *head, int target);
    void insertFront(ListNode *&head, int val);
    void insertEnd(ListNode *&head, int val);
    void insertAfter(ListNode *head, int target, int value);
    void deleteFront(ListNode *&head);
    void deleteNode(ListNode *&head, int target);
    void clear(ListNode *&head);
    void menu();
}