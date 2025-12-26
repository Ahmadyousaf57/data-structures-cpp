#include <iostream>
using namespace std;
struct Node {
int data;
Node* next;
};
void insertNode(Node** head, int data) {
Node* newNode = new Node; 
newNode->data = data;
newNode->next = *head;
*head = newNode;
}
void deleteNode(Node** head, int data) {
Node* current = *head;
Node* previous = nullptr;
while (current != nullptr && current->data != data) {
previous = current;
current = current->next;
}
if (current == nullptr) {
cout << "Node not found!" << endl;
return;
}
if (previous == nullptr) {
*head = current->next;
} else {
previous->next = current->next;
}
delete current; 
}
void displayList(Node* head) {
while (head != nullptr) {
cout << head->data << " ";
head = head->next;
}
cout << endl;
}
int main() {
Node* head = nullptr;
insertNode(&head, 5);
insertNode(&head, 10);
insertNode(&head, 15);
displayList(head);
deleteNode(&head, 10);
displayList(head);
return 0;
}