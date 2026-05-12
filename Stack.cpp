#include "Stack.h"
#include <iostream>

using namespace std;


// Stack Based On Array
StackArr::StackArr(int size) {
    capacity = size;
    top = -1;
    arr = new int[capacity];
}

void StackArr::push(int val) {
    if (top == capacity - 1) {
        cout << "Stack Overflow\n";
        return;
    }
    arr[++top] = val;
}

void StackArr::pop() {
    if (isEmpty()) {
        cout << "Stack Underflow\n";
        return;
    }
    top--;
}

int StackArr::peek() {
    if (isEmpty()) {
        cout << "Stack is empty\n";
        return -1;
    }
    return arr[top];
}

bool StackArr::isEmpty() {
    return top == -1;
}

void StackArr::printElements()
{
    if (isEmpty())
        return;

    int i = top;

    while (i != -1)
    {
        cout << arr[i] << " ";
        i--;
    }

    cout << endl;
}

StackArr::~StackArr() {
    delete[] arr;
}

// Stack Based On Linked List

// Constructor
StackLinkedList::StackLinkedList() {
    top = nullptr;
}

// Destructor - free all nodes
StackLinkedList::~StackLinkedList() {
    while (!isEmpty()) {
        pop();
    }
}

// Push - O(1)
void StackLinkedList::push(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

// Pop - O(1)
int StackLinkedList::pop() {
    if (isEmpty()) {
        cout << "Stack Underflow! Cannot pop from empty stack." << endl;
        return -1;
    }
    Node* temp = top;
    int val = temp->data;
    top = top->next;
    delete temp;
    return val;
}

// Peek - O(1)
int StackLinkedList::peek() {
    if (isEmpty()) {
        cout << "Stack is empty! Nothing to peek." << endl;
        return -1;
    }
    return top->data;
}

// isEmpty
bool StackLinkedList::isEmpty() {
    return top == nullptr;
}

void StackLinkedList::display()
{
    if (isEmpty())
        return;

    Node* Temp = top;

    while (Temp != NULL)
    {
        cout << Temp->data << " -> ";
        Temp = Temp->next;
    }

    cout << "NULL" << endl << endl;
}