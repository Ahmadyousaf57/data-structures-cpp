#include <iostream>
using namespace std;

int arraySum(int arr[], int n) {
    if (n <= 0) // Base case: if there are no elements, sum is 0
        return 0;
    else
        return arr[n - 1] + arraySum(arr, n - 1); // Recursive case
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]); // Get the size of the array

    int result = arraySum(arr, n);
    cout << "Sum of array elements is " << result << endl;
    return 0;
}
