#include <iostream>
using namespace std;

int findMin(int arr[], int n) {
    if (n == 1) // Base case: if there is only one element, return it
        return arr[0];
    else
        return min(arr[n - 1], findMin(arr, n - 1)); // Recursive case
}

int main() {
    int arr[] = {3, 5, 2, 9, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Minimum element is " << findMin(arr, n) << endl;
    return 0;
}
