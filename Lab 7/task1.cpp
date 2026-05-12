#include <iostream>
using namespace std;

class node
{
    public:
    node *right;
    node *left;
    int data;

};

class bst
{
    public:
    node *root;

    void inorder (node *root)
    {
        if (root != NULL)
        {
            inorder(root->left);
            cout<<root->data<<endl;
            inorder(root->right);
        }
    }

    void insert(int d)
    {
        node *newnode = new node();
        newnode->data=d;

        if (root==NULL)
        {
            root=newnode;
        }
        else 
        {
            node *temp=root;
            while(temp!=NULL)
            {
                if (d<temp->data)
                {
                    if(temp->left!=NULL)
                    {
                        temp=temp->left;
                    }
                    else
                    {
                        temp->left= newnode;
                        return;
                    }
                }
                else if (d>temp->data)
                {
                    if (temp->right!=NULL)
                    {
                        temp=temp->right;
                    }
                    else
                    {
                        temp->right=newnode;
                        return;
                    }
                }
            }
        }


    }

    void minimum()
    {
        while(root->left != NULL)
        {
            root=root->left;
        }
        cout<<"minimum is: "<<root->data<<endl;
    }

    void maximum()
    {
        while(root->right != NULL)
        {
            root=root->right;
        }
        cout<<"maximum is: "<<root->data<<endl;
    }
};

int main(){
    bst t;
    t.insert(2);
    t.insert(6);
    t.insert(1);
    t.insert(3);
    t.insert(7);
    t.insert(5);
    t.insert(8);
    t.insert(9);
    t.insert(4);
    t.inorder(t.root);
   // t.minimum();
    //t.maximum();
    

}

