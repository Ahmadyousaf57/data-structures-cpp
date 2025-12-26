#include <iostream>
using namespace std;

int fib(int n) {
    if (n == 0)
        return 0;  // Base case 1: fib(0) = 0
    else if (n == 1)
        return 1;  // Base case 2: fib(1) = 1
    else
        return fib(n - 1) + fib(n - 2); // Recursive case
}

int main() {
    int n = 5;  // Change this value to get other Fibonacci numbers
    cout << "Fibonacci number at position " << n << " is " << fib(n) << endl;
    return 0;
}
