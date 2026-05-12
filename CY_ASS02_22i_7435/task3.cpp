#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

class Stack {
private:
    Node* top;
public:
    Stack() : top(nullptr) {}

    bool isEmpty() {
        return top == nullptr;
    }

    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack is empty." << endl;
            return -1; // Indicate error or empty value
        }

        int value = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        return value;
    }

    ~Stack() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

class QueueStack {
private:
    Stack enqueueStack;
    Stack dequeueStack;

public:
    QueueStack() {}

    bool isEmpty() {
        return enqueueStack.isEmpty() && dequeueStack.isEmpty();
    }

    void enqueue(int value) {
        enqueueStack.push(value);
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return -1; // Indicate error or empty value
        }

        if (dequeueStack.isEmpty()) {
            while (!enqueueStack.isEmpty()) {
                int value = enqueueStack.pop();
                dequeueStack.push(value);
            }
        }

        return dequeueStack.pop();
    }

    ~QueueStack() {}
};

int main() {
    QueueStack Q1;
    Q1.enqueue(178);
    Q1.enqueue(-43);
    Q1.enqueue(953);
    cout << Q1.dequeue() << endl; // 178
    cout << Q1.dequeue() << endl; // -43
    cout << Q1.dequeue() << endl; // 953
    cout << Q1.dequeue() << endl; // Queue is empty.
    return 0;
}
