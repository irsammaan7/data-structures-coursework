#include <iostream>
using namespace std;

class Node {

public:
	int data;
	Node* next;
    Node* prev;

	Node() 
	{
		next = NULL;
	}


};


class adjacencylist {

private:

	Node* head;
	Node* tail;

public:

	adjacencylist() 
	{
		head = NULL;
		tail = NULL;
	}


	void insert(int data) {

		// make a new node
		Node* newNode = new Node();

		// shift data to this node

		newNode->data = data;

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
            cout<<" "<<temp->data<<endl;
            temp=temp->next;
		}

		cout<<endl;

	}
	

};

class graph{
    public:
    adjacencylist *arr;
    int vertices;

    graph(){

    }

    graph(int data){
        arr= new adjacencylist[data];
        for(int i=0;i<data;i++)
        {
            arr[i].insert(i+1);
        }
    }

    void insert(int source, int destination){
        arr[source-1].insert(destination);
        arr[destination-1].insert(source);
    }

    void display(){
        for(int i=0;i<vertices;i++){
            arr[i].Print();
            cout<<endl;
        }
    }

};


int main() 
{
	graph g(5);
    g.insert(1,4);
    g.display();
}
