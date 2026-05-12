#ifndef STACK_H
#define STACK_H

#include "Node.h"

// Stack Based On Array
class StackArr
{
private:
    int top;
    int capacity;
    int* arr;

public:
    StackArr(int size = 10);
    void push(int val);
    void pop();
    int peek();
    bool isEmpty();
    void printElements();
    ~StackArr();
};

// Stack Based On Linked List
class StackLinkedList {
private:
    Node* top;

public:
    StackLinkedList();
    ~StackLinkedList();
    void push(int value);
    int pop();
    int peek();
    bool isEmpty();
    void display();
};


#endif