#include <iostream>
#include <string>
using namespace std;

class node
{ public:
    char num;
    node* next;

    node()
    {
        num = '\0';
        next = NULL;
    }

    node(char num)
    {
        this->num = num;
        next = NULL;
    }

    void display()
    {
        cout << "Number :"<< num << endl;
    }
};

class stack
{ public:
    node *top;
    int capacity;
    int count;

    stack()
    {
        top  = NULL;
        capacity = 10;
        count = 0;
    }
    void push(char val)
    {
            node* temp = new node();
            temp->num = val;
        if  (count == 0)
        {
            top = temp;
            count++; 
        }
        else
        {
            temp->next = top;
            top = temp;
            count++;
        }
    }

    int pop()
    {
        if(count>1)
        {
        node* temp = top;
        char val= temp->num;
        top = temp->next;
        delete temp;
        count--;
        return val;
        }
        else
        {
            top->next = NULL;
            char val= top->num;
            top->num = 0;
            count--;
            return val;
        }
    }

    bool isempty()
    {
        if(count == 0)
        {
            return true;
        }
        return false;
    }

    bool isfull()
    {
        if(count == capacity)
        {
            return true;
        }
        return false;
    }

    void clear()
    {
            node* temp = top;
    while(temp != NULL)
    {
        top = temp;
        temp = temp->next;
        delete top;
    }
    count =0;
    }

    void peak()
    {
        node* temp = top;
        cout<<"Peak element\n";
        temp->display(); 
    }

    void print()
    {
        cout<<"Printing stack\n";
    node* temp = top;
    while(temp != NULL)
    {
        temp->display();
        temp = temp->next;
    }
    }
};

int main()
{
    stack s1;

    s1.push('a');
    s1.push('b');
    s1.push('c');
    s1.print();
    s1.pop();
    s1.print();
    cout<<"Is empty ? "<<s1.isempty()<<"\n";
    s1.peak();
    cout<<"is full? "<<s1.isfull()<<"\n";
    s1.clear();
    s1.print();
    s1.push('a');
    s1.push('b');
    s1.push('c');
    s1.print();

    stack s2;
    string s;
    cout<<"Input string : ";
    getline(cin,s);

    int len = s.length();
    for(int i=0;i<len;i++)
    {
        char c = s[i];
        if(c == '(' || c == '{' || c == '[')
        {
            s2.push(c);
        }
        if(c == ')' || c == '}' || c == ']')
        {
            if(s2.count == 0)
            {
                cout<<"Incorrect Expression\n";
                return 0;
            }
            s2.pop();
        }
    }
    if(s2.isempty())
    {
        cout<<"Correct expression.\n";
    }
    else
    {
        cout<<"Incorrect expression.\n";
    }

    return 0;
}