#include <iostream>
using namespace std;

class node
{   public:
    int data;
    node *left;
    node *right;

    node()
    {
        data = 0;
        left = NULL;
        right = NULL;
    }
};

class bst
{
    public:
    node *root;
    int count;
    bst()
    {
        root = NULL;
        count = 0;
    }

    void insert(int data)
    {
        
        node *temp = new node();
        temp->data = data;
        if(root == NULL)
        {
                root = temp;
                count++;
        }
        else{
        node *temp2 = root;
        while(temp2 != NULL)
        {
            if(data == temp2->data)
            {break;}
            if(data > temp2->data)
            {
                if(temp2->right == NULL)
                {
                    temp2->right = temp;
                    count++;
                    break;
                }
                else
                {temp2 = temp2->right;}
            }
            else
            {
                if(temp2->left == NULL)
                {
                    temp2->left = temp;
                    count++;
                    break;
                }
                else
                {temp2 = temp2->left;}
            }
        }
        }

    }

     void inorder(node *root1)
     {
         if(root1!=NULL)
         {
        inorder(root1->left);
         cout<<root1->data<<endl;
        inorder(root1->right);
         }

     }

    node* search(node *root1,int dat)
     {
        if(dat == root1->data)
        {
            return root1;
        }

        while(root1 != NULL)
        if(root1->data>dat)
        {
            root1=root1->left;
        if(dat == root1->data)
        {
            return root1;
        }
        }
        else
        {
        if(root1->data<dat)
        {
            root1=root1->right;
        if(dat == root1->data)
        {
            return root1;
        }
        }

        return NULL;
        }
     }

     node* searchparent(node *child)
     {
        node *temp = root;
        if(child->data == temp->data)
        {
            return temp;
        }

        while(temp != NULL)
        if(temp->data>child->data)
        {
        if(child->data == temp->left->data)
        {
            return temp;
        }
            temp=temp->left;
        }
        else
        {
        if(temp->data<child->data)
        {
        if(child->data == temp->right->data)
        {
            return temp;
        }
            temp=temp->right;
        }
        }
        return NULL;
     }

    void min()
    {
        node *temp = root;
        while(temp->left != NULL)
        {
            temp = temp->left;
        }
        cout << "min : "<<temp->data<<"\n";

    }

    void max()
    {
        node *temp = root;
        while(temp->right != NULL)
        {
            temp = temp->right;
        }
        cout << "max : "<<temp->data<<"\n";
    }

    void delet(int dat)
    {
         node *temp = root;
        temp = search(temp,dat);
        node *parent = searchparent(temp);
        if (temp==NULL)
        {
            cout<<"node not found";
            return;
        }
        else
        {
            count--;
            if(temp->right == NULL && temp->left == NULL)
            {
                if(temp->data>parent->data)
                {
                    parent->right = NULL;
                }
                else
                {
                    parent->left = NULL;
                }
                delete temp;
            }
            else if(temp->left != NULL && temp->right != NULL)
            {
                if(temp == root)
                {
                    node *temp2=root;
                    temp = temp->right;
                    root = temp;
                    while(temp->left != NULL)
                    {
                        temp = temp->left;
                    }
                    temp->left = temp2->left;
                    temp2->left = NULL;
                    temp2->right = NULL;
                    delete temp2;
                }
                else
                {
                    node *temp2=temp;
                    temp = temp->right;
                    while(temp->left != NULL)
                    {
                        temp = temp->left;
                    }
                    temp->left = temp2->left;
                    parent->right= temp;
                    temp2->left = NULL;
                    temp2->right = NULL;
                    delete temp2;
                }
            }
            else if(temp->left != NULL || temp->right != NULL)
            {
                if(temp->right != NULL)
                {
                    parent->right = temp ->right;
                    temp->left = NULL;
                    delete temp;
                }
                else
                {
                    parent->left = temp ->left;
                    temp->right = NULL;
                    delete temp;
                }
            }
        }

    }

    void getnodecount()
    {
        cout<<"count : "<<count<<endl;
    }

    void getheight()
    {
        int heightL=0,heightR=0;
       node* temp = root;
       while(temp!=NULL)
        {
            if(temp->right != NULL)
            {temp = temp->right;}
            else{
                temp = temp -> left;
            }

            heightR++;
        }
        temp = root;
        while(temp!=NULL)
        {
            if(temp->left != NULL)
            {temp = temp->left;}
            else{
                temp = temp -> right;
            }

            heightL++;
        }
        if(heightL>heightR)
        cout<< "height : "<<heightL<<endl;
        else
        {
            cout<<"height : "<<heightR<<endl;
        }
    }

    ~bst()
    {}
};


int main()
{
    bst b1;
     b1.insert(5);
     b1.insert(1);
     b1.insert(2);
     b1.insert(9);
    b1.inorder(b1.root);
    b1.max();
    b1.min();
    b1.getnodecount();
    b1.getheight();
    b1.delet(9);
    b1.inorder(b1.root);
     b1.max();
     b1.min();
     b1.getnodecount();
     b1.getheight();

}