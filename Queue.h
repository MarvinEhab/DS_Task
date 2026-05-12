#ifndef QUEUE_H
#define QUEUE_H

#include "Node.h"

// Circular Queue Based On Array
class QueueArr
{
private:
	int* arr;
	int front, rear, capacity;

public:
	QueueArr(int capacity = 10); // Constructor
	~QueueArr(); // Destructor

	// Methods
	void enqueue(int value);
	int dequeue();
	bool isEmpty();
	bool isFull();
	void printElements();
};

// Queue Based On Linked List

class QueueLinkedList {
private:
	Node* front;  
	Node* rear;   

public:
	QueueLinkedList();
	~QueueLinkedList();

	void enqueue(int value);
	int  dequeue();
	bool isEmpty();
	bool isFull();
	void display();
};

#endif