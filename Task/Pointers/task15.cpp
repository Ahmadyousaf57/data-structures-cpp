#include <iostream>
using namespace std;
int findLargestElement(int* arr, int size) {
int max = *arr;
for (int i = 1; i < size; i++) {
if (*(arr + i) > max) {
max = *(arr + i);
}
}
return max;
}
int main() {
int arr[5] = {3, 1, 4, 1, 5};
int size = sizeof(arr) / sizeof(arr[0]);
int largest = findLargestElement(arr, size);
cout << "Largest element: " << largest << endl;
return 0;
}