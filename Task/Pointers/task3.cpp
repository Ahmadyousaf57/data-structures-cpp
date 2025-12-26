#include <iostream>
using namespace std;
int main() {
int var = 10;
int* ptr1 = &var; 
int** ptr2 = &ptr1; 
cout << "Value of var: " << **ptr2 << endl; 
cout << "Value of ptr1: " << *ptr2 << endl; 
return 0;
}