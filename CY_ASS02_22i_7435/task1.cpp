#include <iostream>
#include <string>

using namespace std;

struct Node {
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

int precedence(char op) {
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/' || op == '%')
        return 2;
    return 0;
}

string infixToPostfix(string expression) {
    string postfix;
    Stack stack;

    for (char token : expression) {
        if (isdigit(token)) {
            postfix += token;
            postfix += " ";
        } else if (token == '(') {
            stack.push("(");
        } else if (token == ')') {
            while (!stack.isEmpty() && stack.peek() != "(") {
                postfix += stack.pop();
                postfix += " ";
            }
            stack.pop(); // Discard the '('
        } else {
            while (!stack.isEmpty() && precedence(token) <= precedence(stack.peek()[0])) {
                postfix += stack.pop();
                postfix += " ";
            }
            stack.push(string(1, token));
        }
    }

    while (!stack.isEmpty()) {
        postfix += stack.pop();
        postfix += " ";
    }

    return postfix;
}

string infixToPrefix(string expression) {
    string prefix;
    Stack stack;

    for (char token : expression) {
        if (isdigit(token)) {
            prefix = token + prefix;
            prefix = " " + prefix;
        } else if (token == ')') {
            stack.push(")");
        } else if (token == '(') {
            while (!stack.isEmpty() && stack.peek() != ")") {
                prefix = stack.pop() + prefix;
                prefix = " " + prefix;
            }
            stack.pop(); // Discard the ')'
        } else {
            while (!stack.isEmpty() && precedence(token) < precedence(stack.peek()[0])) {
                prefix = stack.pop() + prefix;
                prefix = " " + prefix;
            }
            stack.push(string(1, token));
        }
    }

    while (!stack.isEmpty()) {
        prefix = stack.pop() + prefix;
        prefix = " " + prefix;
    }

    return prefix;
}

int evaluatePostfix(string expression) {
    Stack stack;

    for (char token : expression) {
        if (isdigit(token)) {
            stack.push(string(1, token));
        } else {
            int operand2 = stoi(stack.pop());
            int operand1 = stoi(stack.pop());
            int result;

            switch (token) {
                case '+':
                    result = operand1 + operand2;
                    break;
                case '-':
                    result = operand1 - operand2;
                    break;
                case '*':
                    result = operand1 * operand2;
                    break;
                case '/':
                    result = operand1 / operand2;
                    break;
                case '%':
                    result = operand1 % operand2;
                    break;
            }

            stack.push(to_string(result));
        }
    }

    return stoi(stack.pop());
}

int evaluatePrefix(string expression) {
    Stack stack;

    for (char token : expression) {
        if (isdigit(token)) {
            stack.push(string(1, token));
        } else {
            int operand2 = stoi(stack.pop());
            int operand1 = stoi(stack.pop());
            int result;

            switch (token) {
                case '+':
                    result = operand1 + operand2;
                    break;
                case '-':
                    result = operand1 - operand2;
                    break;
                case '*':
                    result = operand1 * operand2;
                    break;
                case '/':
                    result = operand1 / operand2;
                    break;
                case '%':
                    result = operand1 % operand2;
                    break;
            }

            stack.push(to_string(result));
        }
    }

    return stoi(stack.pop());
}

int main() {
    string infixExpression;

    while (true) {
        cout << "Menu:" << endl;
        cout << "1. Evaluate infix expression to postfix notation" << endl;
        cout << "2. Evaluate infix expression to prefix notation" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";

        int choice;
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter the infix expression: ";
                cin.ignore(); // Clear the input buffer
                getline(cin, infixExpression);
                cout << "Postfix expression: " << infixToPostfix(infixExpression) << endl;
                cout << "Result: " << evaluatePostfix(infixToPostfix(infixExpression)) << endl;
                break;
            case 2:
                cout << "Enter the infix expression: ";
                cin.ignore(); // Clear the input buffer
                getline(cin, infixExpression);
                cout << "Prefix expression: " << infixToPrefix(infixExpression) << endl;
                cout << "Result: " << evaluatePrefix(infixToPrefix(infixExpression)) << endl;
                break;
            case 3:
                return 0;
            default:
                cout << "Invalid choice. Please enter a valid option." << endl;
                break;
        }
    }

    return 0;
}
