#include <iostream>

using namespace std;

class Deque {
private:
    int *dequeArr;
    int maxSize;
    int rear;
    int front;

public:
    Deque(int size) {
        maxSize = size;
        dequeArr = new int[maxSize];
        rear = -1;
        front = -1;
    }

    bool isEmpty() {
        return front == -1 && rear == -1;
    }

    bool isFull() {
        return (front == 0 && rear == maxSize - 1) || (front == rear + 1);
    }

    void insertFront(int value) {
        if (isFull()) {
            cout << "Deque is full. Cannot insert at front." << endl;
            return;
        }

        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else if (front == 0) {
            front = maxSize - 1;
        } else {
            front--;
        }

        dequeArr[front] = value;
    }

    void insertBack(int value) {
        if (isFull()) {
            cout << "Deque is full. Cannot insert at back." << endl;
            return;
        }

        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else if (rear == maxSize - 1) {
            rear = 0;
        } else {
            rear++;
        }

        dequeArr[rear] = value;
    }

    int removeFront() {
        if (isEmpty()) {
            cout << "Deque is empty. Cannot remove from front." << endl;
            return -1; // Indicate error or empty value
        }

        int removedValue = dequeArr[front];

        if (front == rear) {
            front = -1;
            rear = -1;
        } else if (front == maxSize - 1) {
            front = 0;
        } else {
            front++;
        }

        return removedValue;
    }

    int removeBack() {
        if (isEmpty()) {
            cout << "Deque is empty. Cannot remove from back." << endl;
            return -1; // Indicate error or empty value
        }

        int removedValue = dequeArr[rear];

        if (front == rear) {
            front = -1;
            rear = -1;
        } else if (rear == 0) {
            rear = maxSize - 1;
        } else {
            rear--;
        }

        return removedValue;
    }

    ~Deque() {
        delete[] dequeArr;
    }
};

int main() {
    Deque deque(10);
    deque.insertBack(3);
    deque.insertBack(14);
    deque.insertFront(90);

    cout << deque.removeFront() << endl; // 90
    cout << deque.removeBack() << endl;  // 14
    cout << deque.removeFront() << endl; // 3

    return 0;
}
