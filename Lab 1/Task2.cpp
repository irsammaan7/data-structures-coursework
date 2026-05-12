#include <iostream>
using namespace std;

template <typename T1>
class Calculator {
T1 x;
T1 y;
public:
Calculator() {
cout << "Default Constructor Called!"<<endl;
}
Calculator(T1 x, T1 y) {
this->x = x;
this->y = y;
}
// Function to add two operands
T1 add(T1 operand1, T1 operand2) {
return operand1 + operand2;
}
// Function to subtract operand2 from operand1
T1 subtract(T1 operand1, T1 operand2) {
return operand1 - operand2;
}
// Function to multiply two operands
T1 multiply(T1 operand1, T1 operand2) {
return operand1 * operand2;
}
// Function to divide operand1 by operand2
T1 divide(T1 operand1, T1 operand2) {
if (operand2 != 0) {
return operand1 / operand2;
}
else 
{
cout<< "Error: Division by zero!" <<endl;
return 0.0; // Return 0 in case of division by zero
}
}
};



int main() {
Calculator <int> c1;
cout << "Addition: " << c1.add(4,3) << endl;
cout << "Subtraction: " << c1.subtract(6,5) << endl;
cout << "Multiplication: " << c1.multiply(3,3) << endl;
cout << "Division: " << c1.divide(10,2) << endl;
return 0;
}