#include <iostream>
#include "LinkedList.h"

using namespace std;

// Constructor
LinkedList::LinkedList() {
    head = nullptr;
}

// Destructor
LinkedList::~LinkedList() {
    Node* current = head;

    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }
}

// Insert at beginning
void LinkedList::insertAtHead(int value) {
    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = head;

    head = newNode;
}

// Insert at end
void LinkedList::insertAtEnd(int value) {
    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = nullptr;

    // If list is empty
    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Delete first occurrence of value
void LinkedList::deleteValue(int value) {

    // Empty list
    if (head == nullptr) {
        cout << "List is empty" << endl;
        return;
    }

    // Delete head node
    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* current = head;

    while (current->next != nullptr &&
        current->next->data != value) {

        current = current->next;
    }

    // Value not found
    if (current->next == nullptr) {
        cout << "Value not found" << endl;
        return;
    }

    Node* temp = current->next;

    current->next = current->next->next;

    delete temp;
}

// Display list
void LinkedList::display() {

    if (head == nullptr) {
        cout << "List is empty" << endl;
        return;
    }

    Node* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}