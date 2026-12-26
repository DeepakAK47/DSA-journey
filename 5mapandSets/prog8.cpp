//(***)
// WAP implemnentation of the Binary Tree
// Note -> by default it prints the values in pre order traversal.
#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
// Display function
void displayTree(Node* root){
if(root==NULL) return;
cout<<root->val<<" ";
displayTree(root->left);  // ! IMP  Note -> Here the second function call when first call is terminated.
displayTree(root->right); // ! IMP
};
int main(){
Node* a = new Node(10);   // new keyword is allocating the memory for Node
Node* b = new Node(20);
Node* c = new Node(30);
Node* d = new Node(40);
Node* e = new Node(50); 
Node* f = new Node(60);
Node* g = new Node(70);
Node* h = new Node(80);
Node* i = new Node(90);
Node* j = new Node(100);
Node* k = new Node(110);
Node* l = new Node(120);
Node* m = new Node(130);
Node* n = new Node(140);
Node* o = new Node(150);
a->left = b;
a->right = c;
b->left = d;
b->right = e;
c->left = f;
c->right = g;
d->left = h;
d->right = i;
e->left = j;
e->right = k;
f->left = l;
f->right = m;
g->left = n;
g->right = o;
displayTree(a);
return 0;
}

