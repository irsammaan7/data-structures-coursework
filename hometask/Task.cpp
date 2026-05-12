#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* L;
    node* R;

    node(int value) : data(value), L(nullptr), R(nullptr) {}
};

class BST {
public:
    node* root;

    BST() : root(nullptr) {}

    void insert(int value) {
        root = insertRecursive(root, value);
    }

    node* insertRecursive(node* root, int value) {
        if (root == nullptr)
            return new node(value);

        if (value < root->data)
            root->L = insertRecursive(root->L, value);
        else if (value > root->data)
            root->R = insertRecursive(root->R, value);

        return root;
    }

    void inorderTraversal(node* root) {
        if (root != nullptr) {
            inorderTraversal(root->L);
            cout << root->data << " ";
            inorderTraversal(root->R);
        }
    }

    int height(node* root) {
        if (root == nullptr)
            return 0;

        return max(height(root->L), height(root->R)) + 1;
    }

    bool isFullBinaryTree(node* root) {
        if (root == nullptr)
            return true;

        if ((root->L == nullptr && root->R != nullptr) || (root->L != nullptr && root->R == nullptr))
            return false;

        return isFullBinaryTree(root->L) && isFullBinaryTree(root->R);
    }

    bool isPerfectBinaryTree(node* root) {
        int heightL = height(root->L);
        int heightR = height(root->R);

        if (root->L == nullptr && root->R == nullptr)
            return true;

        if (heightL != heightR)
            return false;

        return isPerfectBinaryTree(root->L) && isPerfectBinaryTree(root->R);
    }

    bool isBalancedBinaryTree(node* root) {
        if (root == nullptr)
            return true;

        int leftHeight = height(root->L);
        int rightHeight = height(root->R);

        return abs(leftHeight - rightHeight) <= 1 && isBalancedBinaryTree(root->L) && isBalancedBinaryTree(root->R);
    }

    bool isDegenerateTree(node* root) {
        if (root == nullptr)
            return true;

        if ((root->L == nullptr && root->R != nullptr) || (root->L != nullptr && root->R == nullptr))
            return true;

        return isDegenerateTree(root->L) && isDegenerateTree(root->R);
    }
};

int main() {
    BST tree;

    tree.insert(5);
    tree.insert(3);
    tree.insert(1);
    tree.insert(2);
    tree.insert(4);

    cout << "Inorder traversal of the tree: ";
    tree.inorderTraversal(tree.root);
    cout << endl;

    cout << "Is Full Binary Tree: " << boolalpha << tree.isFullBinaryTree(tree.root) << endl;
    cout << "Is Perfect Binary Tree: " << boolalpha << tree.isPerfectBinaryTree(tree.root) << endl;
    cout << "Is Balanced Binary Tree: " << boolalpha << tree.isBalancedBinaryTree(tree.root) << endl;
    cout << "Is Degenerate Tree: " << boolalpha << tree.isDegenerateTree(tree.root) << endl;

    return 0;
}
