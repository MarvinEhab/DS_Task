#include <iostream>
#include "Queue.h"
#include "LinkedList.h"
#include "Stack.h"

using namespace std;

int main()
{
	// Queue Based On Array
	cout << "Circular Queue Based On Array" << endl << endl;

	QueueArr myQueue(5);

	myQueue.dequeue(); // Queue is Empty, no remove

	cout << "After Remove One Element in Empty Queue: " << endl;
	myQueue.printElements();

	myQueue.enqueue(10);
	myQueue.enqueue(20);
	myQueue.enqueue(30);

	cout << "After Add 10, 20, 30: " << endl;
	myQueue.printElements();

	myQueue.dequeue();
	myQueue.dequeue();

	cout << "After Remove 10, 20: " << endl;
	myQueue.printElements();

	myQueue.enqueue(40);
	myQueue.enqueue(50);
	myQueue.enqueue(60);

	cout << "After Add 40, 50, 60: " << endl;
	myQueue.printElements();

	myQueue.enqueue(70);
	myQueue.enqueue(100); // Queue is Full, not Add

	cout << "After Add 70, 100: " << endl;
	myQueue.printElements();

	cout << endl;

	// Linked List
	cout << "\nLinked List: " << endl << endl;

	LinkedList myLinkedList;

	myLinkedList.insertAtHead(10);
	myLinkedList.insertAtHead(20);
	myLinkedList.insertAtHead(30);

	cout << "After Add 10, 20, 30 At Head: " << endl;
	myLinkedList.display();

	cout << endl;

	myLinkedList.insertAtEnd(40);
	myLinkedList.insertAtEnd(50);
	myLinkedList.insertAtEnd(60);

	cout << "After Add 40, 50, 60 At End: " << endl;
	myLinkedList.display();

	cout << endl;

	myLinkedList.deleteValue(10);

	cout << "After Delete 10: " << endl;
	myLinkedList.display();

	cout << endl << endl;

	// Stack Based On Array
	cout << "\nStack Based On Array: \n" << endl << endl;

	StackArr myStack(5);

	myStack.push(10);
	myStack.push(20);
	myStack.push(30);

	cout << "After Push 10, 20, 30: " << endl;
	myStack.printElements();


	myStack.pop();

	cout << "After Pop Element: " << endl;
	myStack.printElements();

	cout << "The Peek Element In Stack: " << myStack.peek() << endl;

	cout << "Is Stack Empty: " << myStack.isEmpty() << endl;

	// Queue Based Linked List
	cout << "\n\nQueue Based Linked List: \n" << endl << endl;

	QueueLinkedList myQueueLL;

	myQueueLL.enqueue(10);
	myQueueLL.enqueue(20);
	myQueueLL.enqueue(30);

	cout << "After Add 10, 20, 30: " << endl;
	myQueueLL.display();

	myQueueLL.dequeue();

	cout << "After Delete Element: " << endl;
	myQueueLL.display();

	cout << "Is Queue Empty: " << myQueueLL.isEmpty() << endl;
	cout << "Is Queue Full: " << myQueueLL.isFull() << endl; // false

	// Stack Based On Linked List
	cout << "\n\nStack Based On Linked List: \n" << endl << endl;

	StackLinkedList myStackLL;

	myStackLL.push(10);
	myStackLL.push(20);
	myStackLL.push(30);

	cout << "After Push 10, 20, 30: " << endl;
	myStackLL.display();


	myStackLL.pop();

	cout << "After Pop Element: " << endl;
	myStackLL.display();

	cout << "The Peek Element In Stack: " << myStackLL.peek() << endl;

	cout << "Is Stack Empty: " << myStackLL.isEmpty() << endl;


	return 0;
}