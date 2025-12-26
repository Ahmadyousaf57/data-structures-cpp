#include <iostream>
using namespace std;
struct Node {
string name;     
int studentID;     
Node* left;        
Node* right;       
Node(string nodeName, int id) {
name = nodeName;
studentID = id;
left = nullptr;
right = nullptr;
}
};
class BinaryTree {
public:
Node* root; 
BinaryTree() {
root = nullptr;
}
void insert(string name, int id) {
if (root == nullptr) {
root = new Node(name, id); 
}
else if (root->left == nullptr) {
root->left = new Node(name, id); 
}
else if (root->right == nullptr) {
root->right = new Node(name, id);
}
}
void inOrder(Node* node) {
if (node != nullptr) {
inOrder(node->left);
cout << "Name: " << node->name << ", ID: " << node->studentID << endl;
inOrder(node->right);
}
}
void preOrder(Node* node) {
if (node != nullptr) {
cout << "Name: " << node->name << ", ID: " << node->studentID << endl;
preOrder(node->left);
preOrder(node->right);
}
}
void postOrder(Node* node) {
if (node != nullptr) {
postOrder(node->left);
postOrder(node->right);
cout << "Name: " << node->name << ", ID: " << node->studentID << endl;
}
}
};
int main() {
BinaryTree tree;
tree.insert("Directory", 10);
tree.insert("Folder1", 5);
tree.insert("Folder2", 15);
cout << "\nIn-Order Traversal:\n";
tree.inOrder(tree.root);
cout << "\nPre-Order Traversal:\n";
tree.preOrder(tree.root);
cout << "\nPost-Order Traversal:\n";
tree.postOrder(tree.root);
return 0;
}
