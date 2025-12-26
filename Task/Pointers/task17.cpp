#include <iostream>
using namespace std;
struct Student {
char name[20];
int age;
float grade;
};
void printStudent(Student* student) {
cout << "Name: " << student->name << endl;
cout << "Age: " << student->age << endl;
cout << "Grade: " << student->grade << endl;
}
int main() {
Student* student = new Student; 
cout << "Enter student information:" << endl;
cout << "Name: ";
cin >> student->name;
cout << "Age: ";
cin >> student->age;
cout << "Grade: ";
cin >> student->grade;
printStudent(student);
delete student; 
return 0;
}