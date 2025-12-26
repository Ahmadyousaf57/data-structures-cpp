#include <iostream>
using namespace std;

void reverseString(string str, int index) {
    if (index < 0) // Base case: if index is below 0, stop
        return;
    cout << str[index]; // Print character at the current index
    reverseString(str, index - 1); // Recursive call with index-1
}

int main() {
    string str = "hello";
    reverseString(str, str.size() - 1);
    cout << endl;
    return 0;
}
