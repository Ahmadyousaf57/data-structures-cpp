#include <iostream>
using namespace std;

int sum(int n) {
    if (n == 0) // Base case: sum of 0 is 0
        return 0;
    else
        return n + sum(n - 1); // Recursive case
}

int main() {
    int result = sum(5);
    cout << "Sum of numbers from 5 to 1 is " << result << endl;
    return 0;
}
