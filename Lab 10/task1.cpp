#include <iostream>
using namespace std;

class node {
public:
    int data;
    node *L;
    node *R;
    int height;

    node(int val) {
        data = val;
        L = NULL;
        R = NULL;
        height = 1;
    }
};

class tree {
public:
    node *root;
    int count;

    tree() {
        root = NULL;
        count = 0;
    }

    int getHeight(node *n) {
        if (n == NULL)
            return 0;
        return n->height;
    }

    int getBalanceFactor(node *n) {
        if (n == NULL)
            return 0;
        return getHeight(n->L) - getHeight(n->R);
    }

    node* rotateRight(node *y) 
    {
        node *x = y->L;
        node *T = x->R;

        x->R = y;
        y->L = T;

        y->height = max(getHeight(y->L), getHeight(y->R)) + 1;
        x->height = max(getHeight(x->L), getHeight(x->R)) + 1;

        return x;
    }

    node* rotateLeft(node *x) 
    {
        node *y = x->R;
        node *T = y->L;

        y->L = x;
        x->R = T;

        x->height = max(getHeight(x->L), getHeight(x->R)) + 1;
        y->height = max(getHeight(y->L), getHeight(y->R)) + 1;

        return y;
    }

    node* insert(node* n, int data) {
        if (n == NULL) {
            count++;
            return new node(data);
        }

        if (data < n->data)
            n->L = insert(n->L, data);
        else if (data > n->data)
            n->R = insert(n->R, data);
        else
            return n;

        n->height = max(getHeight(n->L), getHeight(n->R)) + 1;

        int balance = getBalanceFactor(n);

        if (balance > 1) {
            if (data < n->L->data)
                return rotateRight(n);
            else {
                n->L = rotateLeft(n->L);
                return rotateRight(n);
            }
        } else if (balance < -1) {
            if (data > n->R->data)
                return rotateLeft(n);
            else {
                n->R = rotateRight(n->R);
                return rotateLeft(n);
            }
        }

        return n;
    }

    void insert(int data) {
        root = insert(root, data);
    }

    void inorder(node *n) {
        if (n != NULL) {
            inorder(n->L);
            cout << n->data << " ";
            inorder(n->R);
        }
    }

   node* remove(node* n, int data) {
    if (n == NULL)
        return n;

    if (data < n->data)
        n->L = remove(n->L, data);
    else if (data > n->data)
        n->R = remove(n->R, data);
    else {
        if (n->L == NULL || n->R == NULL) {
            node *temp = (n->L != NULL) ? n->L : n->R;

            if (temp == NULL) {
                temp = n;
                n = NULL;
            } else
                *n = *temp; 

            delete temp;
        } else {
            node* temp = n->R;
            while (temp->L != NULL)
                temp = temp->L;

            n->data = temp->data;
            n->R = remove(n->R, temp->data);
        }
    }

    if (n == NULL)
        return n;

    n->height = max(getHeight(n->L), getHeight(n->R)) + 1;

    int balance = getBalanceFactor(n);

    if (balance > 1) {
        if (getBalanceFactor(n->L) >= 0)
            return rotateRight(n);
        else {
            n->L = rotateLeft(n->L);
            return rotateRight(n);
        }
    } else if (balance < -1) {
        if (getBalanceFactor(n->R) <= 0)
            return rotateLeft(n);
        else {
            n->R = rotateRight(n->R);
            return rotateLeft(n);
        }
    }

        return n;
    }


    void remove(int data) {
        root = remove(root, data);
    }

    ~tree() {}
};

int main() {
    tree a;
    a.insert(1);
    a.insert(2);
    a.insert(3);
    cout << "BST after adding elements 1, 2, and 3:" << endl;
    a.inorder(a.root);
    cout << endl;

    a.insert(4);
    a.insert(5);
    a.insert(6);
    a.insert(10);
    cout << "BST after adding elements 4, 5, 6, and 10:" << endl;
    a.inorder(a.root);
    cout << endl;

    a.insert(8);
    a.insert(7);
    a.insert(9);
    cout << "BST after adding elements 8, 7, and 9:" << endl;
    a.inorder(a.root);
    cout << endl;

    cout << "Removing elements 11, 10, 9, and 6:" << endl;
    a.remove(11);
    a.remove(10);
    a.remove(9);
    a.remove(6);
    a.inorder(a.root);
    cout << endl;

    cout << "Removing elements 8 and 7:" << endl;
    a.remove(8);
    a.remove(7);
    a.inorder(a.root);
    cout << endl;

    cout << "Removing elements 5, 4, 3, and 2:" << endl;
    a.remove(5);
    a.remove(4);
    a.remove(3);
    a.remove(2);
    a.inorder(a.root);
    cout << endl;

    cout << "Removing element 1:" << endl;
    a.remove(1);
    cout << "BST after removing all elements:" << endl;
    a.inorder(a.root);

    return 0;
}
