#include <iostream>
#include <string>

using namespace std;

class Node {
public:
    string data;
    Node* next;

    Node(string value) : data(value), next(nullptr) {}
};

class Stack {
private:
    Node* top;

public:
    Stack() : top(nullptr) {}

    void push(string value) {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
    }

    string pop() {
        if (isEmpty())
            return "";

        Node* temp = top;
        string value = top->data;
        top = top->next;
        delete temp;
        return value;
    }

    string peek() {
        if (isEmpty())
            return "";

        return top->data;
    }

    bool isEmpty() {
        return top == nullptr;
    }
};

class TextEditor {
private:
    Stack history;
    Stack redoHistory;

public:
    void addCommand(string command) {
        history.push(command);
        while (!redoHistory.isEmpty()) {
            redoHistory.pop(); // Clear redo history
        }
        displayStatus();
    }

    void undo() {
        if (!history.isEmpty()) {
            string undoneCommand = history.peek();
            history.pop();
            redoHistory.push(undoneCommand);
            cout << undoneCommand << " undone" << endl;
        } else {
            cout << "Undo disabled" << endl;
        }
        displayStatus();
    }

    void redo() {
        if (!redoHistory.isEmpty()) {
            string redoneCommand = redoHistory.peek();
            redoHistory.pop();
            history.push(redoneCommand);
        }
        displayStatus();
    }

    void displayStatus() {
        cout << "[undo ";
        if (history.isEmpty())
            cout << "disabled";
        else
            cout << "enabled";
        cout << ", redo ";
        if (redoHistory.isEmpty())
            cout << "disabled";
        else
            cout << "enabled";
        cout << "]" << endl;
    }
};

int main() {
    TextEditor editor;
    string command;

    while (true) {
        cout << "Type your command: ";
        cin >> command;

        if (command == "quit") {
            cout << "Program terminating." << endl;
            break;
        } else if (command == "undo") {
            editor.undo();
        } else if (command == "redo") {
            editor.redo();
        } else {
            editor.addCommand(command);
        }
    }

    return 0;
}
