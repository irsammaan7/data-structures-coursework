#include <iostream>
using namespace std;
class employee
{
    public:
    string name;
    int id;
    string cnic;
    double salary;
    double bonus;

    employee()
    {
        
    }

    employee(string n,int id,string nic,double sal,double b){
        this->name=n;
        this->id=id;
        this->cnic=nic;
        this->salary=sal;
        this->bonus=b;
    }
    void display(){
        cout<<"name:"<<name<<endl<<"id:"<<id<<endl<<"cnic:"<<cnic<<endl<<"salary:"<<salary<<endl<<"Bonus:" <<bonus<<endl;
    }

};

struct node
{
    employee data;
    node* next;
};

struct linkedlist
{
    node *head,*tail;

    linkedlist()
    {
        head = NULL;
        tail = NULL;
    }

    void insert(employee a){
        //temp node
        node* newnode= new node();
        //shift data to this node
        newnode->data = a;

        if ( head== NULL)
        {
            head=newnode;
            tail=newnode;
        }
        else
        {
            tail->next=newnode;
            tail=newnode;
        }

    }

    void printlist()
    {
        cout<<"printing linked list: "<<endl;
        node* temp=head;
        while(temp!=NULL){
            temp->data.display();
            temp=temp->next;
            cout<<endl;
        }
    }

    void remove(int id)
    {
        node*temp=head;
        node* previous=NULL;
          
            if (head->data.id == id)
            {
                head=head->next;
                delete temp;
            }
            while(temp!=NULL && temp->data.id != id)
            {
                previous=temp;
                temp=temp->next;
            }
                
            if (temp == NULL)
            {

                cout<<"id not found"<<endl;
                return;
            }
            else
            {

                if (temp==tail)
                {
                    previous->next=NULL;
                    tail=previous;
                    delete temp;
                }
                else
                {
                    previous->next= temp->next;
                    delete temp;
                }
            }
    }
};



int main()
{
    employee e1("irsam",1,"3423",100000,10000);
    
    employee e2("ali",2,"3421",1000,10);
    
    employee e3("ayan",3,"3214",100,1);
    
    employee e4("ahmed",4,"5321",1,1);
    
    employee e5("mano",5,"1235",10,100);

    linkedlist a;
    a.insert(e1);
    a.insert(e2);
    a.insert(e3);
    a.insert(e4);
    a.insert(e5);
    a.printlist();
    a.remove(5);
    a.printlist();

}