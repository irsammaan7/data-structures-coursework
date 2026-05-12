#include <iostream>
using namespace std;

class Employee {

public:

	string name;
	int ID;
	string CNIC;
	double salary;
	double bonus;

	Employee() {
	
		// Default Cons

	}
	Employee(string n, int id, string nic, double salary = 0, double bonus = 0)
	{
		//parameterized cons
		this->name = n;
		this->ID = id;
		this->CNIC = nic;
		this->salary = salary;
		this->bonus = bonus;

	}
	void Display() {

		cout<<" Name: "<<this->name << endl;
		cout<<"ID: "<<this->ID << endl;
		cout << "CNIC: " << this->CNIC << endl;
		cout << "Salary: " << this->salary<<endl;
		cout<<"Bonus: "<<this->bonus << endl;

	}
};




class Node {

public:
	Employee data;
	Node* next;
    Node* prev;
	Node() 
	{

		next = NULL;
	}


};


class LinkedList {

private:

	Node* head;
	Node* tail;

public:

	LinkedList() 
	{
		head = NULL;
		tail = NULL;
	}


	void insert(Employee emp) {

		// make a new node
		Node* newNode = new Node();

		// shift data to this node

		newNode->data = emp;

		// now place this node in the linked list

		// if list is empty
		if (head == NULL) {

			head = newNode;
			tail = newNode;


		}
		//if there are some nodes in the list
		else {

			tail->next = newNode;
			newNode->prev=tail;
			tail = newNode;
		}

	}

	void Print() {

		cout << "Dispalying Linked List: "<<endl;

		Node* temp = head;
		while (temp != NULL) {

			temp->data.Display();
			temp = temp->next;

		}

		cout<<endl;

	}
	void remove(string name) 
	{
		Node* temp = head;

		// Check if the list is empty
		if (temp == NULL)
			return;

		// Check if the node to be removed is at the head
		if (temp->data.name == name) {
			head = temp->next;
			head->prev=NULL;
			delete temp;
			return;
		}

		// Traverse the list to find the node to be removed
		while (temp != NULL && temp->data.name != name) 
		{
			temp = temp->next;
		}

		// If the node is not found
		if (temp == NULL)
			return;

		// If the node to be removed is the tail
		if (temp == tail) {
			temp->prev->next=NULL;
			tail = temp->prev;
		}
		else {
			// If the node to be removed is in the middle
			temp->prev->next=temp->next;
			temp->next->prev=temp->prev;
		}

		delete temp;
	}

	void updatesalary(string name,double salary)
	{
		Node* temp = head;

		// Traverse the list to find the node to be updated
		while (temp != NULL && temp->data.name != name) 
		{
			temp = temp->next;
		}
		temp->data.salary=salary;

	}

	void clear(){
		Node* temp = head;

		// Traverse the list to clear the list
		while (temp != NULL) 
		{
			temp = temp->next;
			head=NULL;
			head= temp;

		}
	}

	bool isEmpty()
	{
		Node* temp = head;
		if (temp == NULL)
			return true;
	}

	void sort() {
		if (head == NULL || head->next == NULL) {
			// If the list is empty or has only one element, it's already sorted
			return;
		}

		bool swapped;
		Node *current;
		Node *lastSorted = NULL;

		do {
			swapped = false;
			current = head;

			while (current->next != lastSorted) 
			{
				if (current->data.salary > current->next->data.salary) 
				{
					// Swap data if the current node's salary is greater than the next node's salary
					Employee temp = current->data;
					current->data = current->next->data;
					current->next->data = temp;
					swapped = true;
				}
				current = current->next;
			}

			lastSorted = current;
		} while (swapped);
}


};





int main() 
{

	Employee e1("rana", 1, "111111", 10000, 3000);
	Employee e2("ixam",2, "37201",10000, 3000);
	Employee e3("Ayan" , 3,"37202", 12000, 3500);
    Employee e4("ali", 4,"37203", 14000, 3000);


	LinkedList l1;
	l1.insert(e1);
	l1.insert(e2);
	l1.insert(e3);
	l1.insert(e4);
	l1.Print();

	cout << "after deletion: " << endl;
	l1.remove("Ahmed");
	l1.Print();
	string n;
	l1.updatesalary("ixam",100000);
	cout<<endl;
	cout<<"after updation of salary: "<<endl;
	// l1.Print();
	
	// cout<<"after clearing list: "<<endl;
	// l1.clear();
	// l1.Print();

	// cout<<"checking if list is empty: "<<endl;
	// cout<<l1.isEmpty();

	cout << "after sorting: " << endl;
    l1.sort();
    l1.Print();
}
