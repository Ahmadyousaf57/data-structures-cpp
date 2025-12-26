#include <iostream>
using namespace std;
int main() {
int p = 21, q = 34, r = 55, s = 89, t = 144, u = 233, v = 377;
int *ptr1 = &p, *ptr2 = &q, *ptr3 = &r, *ptr4 = &s, *ptr5 = &v;

*ptr1 = (*ptr2 + *ptr3) * 2; // *ptr1 = (34 + 55) * 2 = 178
*ptr2 = (*ptr4 - *ptr1) / (*ptr3 + 1); // *ptr2 = (89 - 178) / (55 + 1) = -1
*ptr3 = (*ptr5 * *ptr4) % 7; // *ptr3 = (377 * 89) % 7 = 6
*ptr4 = (*ptr3 + *ptr2 * 3) / 4; // *ptr4 = (6 + -1 * 3) / 4 = 0
*ptr5 = (*ptr1 * *ptr3 - *ptr4) / 5; // *ptr5 = (178 * 6 - 0) / 5 = 213

cout << "p = " << p << ", q = " << q << ", r = " << r << ", s = " << s;
cout << ", t = " << t << ", u = " << u << ", v = " << v << endl;

return 0;
}