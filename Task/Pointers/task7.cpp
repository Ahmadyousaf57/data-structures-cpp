#include <iostream>
using namespace std;
int main() {
int* arr[5]; 
for (int i = 0; i < 5; i++) {
arr[i] = new int; 
*arr[i] = i * 2; 
}
for (int i = 0; i < 5; i++) {
cout << "Element " << i << ": " << *arr[i] << endl; 
}
for (int i = 0; i < 5; i++) {
delete arr[i];
}
return 0;
}