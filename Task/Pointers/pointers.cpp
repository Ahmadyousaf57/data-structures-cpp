
#include <iostream>
using namespace std;
int main(){
    int a=10;
    int* aptr=&a;
    cout <<aptr<<endl;
    cout <<a<<endl;
    cout <<*aptr<<endl;
    cout <<&a<<endl;
    int* b=aptr;
    cout<<b<<endl;
    cout<<*b<<endl;
    cout<<&b<<endl;
}


// void inc(int* a) {
//     (*a)--; 
// }

// int main() {
//     int a = 10;
//     inc(&a);
//     cout << a << endl; 
// }
// void swap ( int *a, int *b){
// int temp=*a;
// *a=*b;
// *b=temp;
// }
// int main(){
//     int a=10;
//     int b=20;
//     swap ( &a,  &b);
//     cout <<a<<endl<<b;
// }