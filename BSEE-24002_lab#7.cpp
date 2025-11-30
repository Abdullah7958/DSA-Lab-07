#include <iostream>
using namespace std;

class Node        // class to create linked list node
{
public:
	int data;        // data of node
	Node* next;      // pointer to point next node
	Node(int value)      // constructor to give value of data and next
	{
		data = value;
		next = NULL;
	}
};

class Stack       // class to create stack
{
private:              
	Node* top;        //make head of node as top
public:
	Stack()    // constructor to make top null initially
	{
		top = NULL;
	}

	void push(int value)      //function to push element at top
	{
		Node* newnode = new Node(value);
		newnode->next = top;
		top = newnode;
	}
	void pop()                 //function to pop element from top
	{
		if (top == NULL)      // condition to check is stack empty or not
		{
			cout << "Stack is empty!" << endl;
			return;
		}
		Node* temp = top;
		cout << "Top value " << top->data << " popped from stack" << endl;
		top = top->next;
		delete temp;
	}
	void peek()        //function to print  element of top
	{
		if (top == NULL)     // condition to check is stack empty or not
		{
			cout << "Stack is empty!" << endl;
			return;
		}
		cout << "Top value is: " << top->data << endl;
	}
	bool isempty()     //function to check is stack empty or not
	{
		return top == NULL;
	}
	void printStack()    // function to print whole stack
	{
		cout << "Stack elements (top to bottom): " << endl;
		Node* temp = top;
		while (temp != NULL)
		{
			cout << temp->data << endl;
			temp = temp->next;
		}
	}
};

int main()
{
	Stack s;  // create object and give size of stack
	int choice, value;
	do {
		cout << endl;
		cout << "#### STACK MENU ####" << endl;    //Menu driven to perform task of lab
		cout << "1.Push Element" << endl;
		cout << "2.Pop Element" << endl;
		cout << "3.View Top Element" << endl;
		cout << "4.Check if Stack is Empty" << endl;
		cout << "5.Exit" << endl;
		cout << "Enter choice: ";
		cin >> choice;

		switch (choice)
		{
		case 1:
			cout << "Enter value to push: ";
			cin >> value;
			s.push(value); //call function to push at top
			s.printStack(); //call function to print stack
			break;
		case 2:
			s.pop();   //call function to pop element from top
			s.printStack();      //call function to print stack
			break;
		case 3:
			s.peek();   // call function to print element of top
			s.printStack();    //call function to print stack
			break;

		case 4:
			if (s.isempty())       //call function to check is stack empty
			{
				cout << "Stack is empty!" << endl;
				s.printStack();
			}
			else
			{
				cout << "Stack is NOT empty!" << endl;
				s.printStack();
			}
			break;
		case 5:
			cout << "Exiting program..." << endl;
			return 0;
		default:
			cout << "Invalid choice! Try again." << endl;

		}
	} while (choice != 5);
	return 0;
}


