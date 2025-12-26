#include <iostream>
using namespace std;
int add(int a, int b) {
return a + b;
}
int sub(int a, int b) {
return a - b;
}
int mul(int a, int b) {
return a * b;
}
int dis(int a, int b) {
if (b == 0) {
throw runtime_error("Division by zero!");
}
return a / b;
}
int main() {
int (*operations[4])(int, int) = {add, sub, mul, dis};
int choice;
cout << "Choose an operation:" << endl;
cout << "1. Addition" << endl;
cout << "2. Subtraction" << endl;
cout << "3. Multiplication" << endl;
cout << "4. Division" << endl;
cin >> choice;
if (choice < 1 || choice > 4) {
cout << "Invalid choice! Please choose a number between 1 and 4." << endl;
return 1; 
}
int a, b;
cout << "Enter two numbers: ";
cin >> a >> b;
while (choice == 4 && b == 0) {
cout << "Error: Division by zero! Please enter a different number: ";
cin >> b;
}
int result = operations[choice - 1](a, b);
cout << "Result: " << result << endl;
return 0;
}
