#include "Queue.h"
#include <iostream>

using namespace std;

// Implementation For Queue Based On Array
QueueArr::QueueArr(int cap)
{
	capacity = cap;
	front = -1;
	rear = -1;
	arr = new int[capacity]; // Dynamic Array
}

QueueArr::~QueueArr()
{
	delete[] arr;
}

bool QueueArr::isEmpty()
{
	return (front == -1 && rear == -1) ? true : false;
}

bool QueueArr::isFull()
{
	// if next of rear == front => Queue Full
	// next for rear in circular Queue = (rear + 1) % capacity
	return ((rear + 1) % capacity == front) ? true : false;
}

void QueueArr::enqueue(int value)
{
	if (isFull())
		return;
	else if (isEmpty())
		rear = front = 0;
	else
		// rear = next of rear
		rear = (rear + 1) % capacity; // next of rear

	arr[rear] = value;
}

int QueueArr::dequeue() {
    if (isEmpty()) {
        cout << "The Queue Is Empty" << endl;
        return -1;
    }
    int value = arr[front]; 
    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % capacity;

    return value; 
}

void QueueArr::printElements()
{
	if (isEmpty())
		return;

	int i = front;

	while (true)
	{
		cout << arr[i] << " at Index: " << i << endl;

		if (i == rear)
			break;

		i = (i + 1) % capacity;
	}

	cout << endl;
}


// Implement For Queue Based On Linked List

// Costructor
QueueLinkedList::QueueLinkedList() : front(nullptr), rear(nullptr) {}

// Destructor
QueueLinkedList::~QueueLinkedList() {
	while (!isEmpty()) {
		dequeue();
	}
}

// Add a new value at the rear
void QueueLinkedList::enqueue(int value) {
	Node* newNode = new Node;
	newNode->data = value;
	newNode->next = nullptr;

	if (isEmpty()) {
		// First node — both front and rear point to it
		front = newNode;
		rear = newNode;
	}
	else {
		rear->next = newNode;  // link old rear to new node
		rear = newNode;        // move rear forward
	}
}

int QueueLinkedList::dequeue() {
	if (isEmpty()) {
		cout << "Queue Underflow\n";
		return -1;
	}

	Node* temp = front;
	int value = front->data;

	front = front->next;  // move front forward

	// If the queue is now empty, rear must also be reset
	if (front == nullptr)
		rear = nullptr;

	delete temp;
	return value;
}

bool QueueLinkedList::isEmpty() {
	return front == nullptr;
}

bool QueueLinkedList::isFull() {
	return false;
}

void QueueLinkedList::display()
{
	if (isEmpty())
		return;

	Node* Temp = front;

	while (Temp != NULL)
	{
		cout << Temp->data << " -> ";
		Temp = Temp->next;
	}

	cout << "NULL" << endl << endl;

}