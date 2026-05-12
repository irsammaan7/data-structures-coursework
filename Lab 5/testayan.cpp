#include<iostream>
using namespace std;

class employee
{
    public:
    int empid;
    string empname;
    string cnic;
    double salary;
    double bonus;

    employee (){}
    employee (string n, int id, string nic, double sal, double bon)
    {
        this->empname = n;
        this->empid = id;
        this->cnic = nic;
        this->salary = sal;
        this->bonus = bon;
    }
    void display ()
    {
        cout<<"Name : "<<empname<<endl;
        cout<<"ID : "<<empid<<endl;
        cout<<"Cnic : "<<cnic<<endl;
        cout<<"salary : "<<salary<<endl;
        cout<<"bonus : "<<bonus<<endl;
    }
};
class node
{
    public:
    employee data;
    node* next;
    node* prev;
    node()
    {
        next = NULL;
    }
};
class linkedlist
{
    public:
    node* head;
    node* tail;
    
    linkedlist()
    {
        head = NULL;
        tail = NULL;
    }
    void insert (employee e)
    {
        //temporary node
        node* newnode = new node();
        //data transfer to new node
        newnode->data = e;
        //check if linked list is empty
        if(head == NULL)
        {
            head = newnode;
            tail = newnode;
        }
        else
        {
            tail->next=newnode;
            newnode->prev = tail;
            tail = newnode;
        }
    }
    void remove (int id)
    {
        node* temp = head;
        if (head->data.empid==id)
        {
            head = head->next;
            head->prev = NULL;
            delete temp;
        }
        while(temp!=NULL && temp->data.empid != id)
        {
            temp = temp->next;
        }
        if(temp==NULL)
        return;
        else
        {
            if(temp == tail)
            { 
                tail = temp->prev;
                tail->next = NULL;
                delete temp;
            }
            else
            {
                temp->prev->next=temp->next;
                temp->next->prev=temp->prev;
                delete temp;
            }
        }
        
        
    }
    void print ()
    {
        tail->data.display();
        tail->prev->data.display();
    }
    void updatesalary(int s, int id)
    {
        node* temp = head;
        while(temp!=NULL && temp->data.empid != id)
        {
            temp = temp->next;
        }
        temp->data.salary = s;
    }
    void clear()
    {
        node* temp = head;
        while(temp!=NULL)
        {
            temp=temp->next;
            head= NULL;
            head = temp;
        } 
    }
    bool isempty()
    {
        if(head == NULL)
        {
            return true;
        }
      return false;  
    }
};

int main()
{
    employee e1("irsaam",7435,"1234",100,0);
    employee e2("ahmed",7441,"1620",0,20);
    employee e3("ayan",7427,"8122",50000,50000);
    employee e4("abdullah",1759,"1256",50000,0);
    e1.display();
    e2.display();
    e3.display();
    e4.display();
    linkedlist l1;
    l1.insert(e1);
    l1.insert(e2);
    l1.insert(e3);
    l1.insert(e4);
    l1.print();
    l1.remove(1759);
    l1.updatesalary(2000.,7435);
    l1.print();
    cout<<"clearing all : "<<endl;
    l1.clear();
    l1.print();
    // cout<<"checking if the list is empty : "<<endl;
    // cout<<l1.isempty();
}