#include<iostream>
using namespace std;
struct node {
    int data;
    node *left;
    node *right;
};
node *newNode(int value) {
    node *temp=new node;
    temp->data=value;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}
node *insert(node *root,int value) {
    if(root==NULL)
        return newNode(value);
    if(value<root->data)
        root->left=insert(root->left,value);
    else if(value>root->data)
        root->right=insert(root->right,value);
    return root;
}
void inorder(node *root) {
    if(root==NULL)
        return;
    inorder(root->left);
    cout<<root->data<< " ";
    inorder(root->right);
}
void preorder(node *root) {
    if(root==NULL)
        return;
    cout<<root->data<< " ";
    preorder(root->left);
    preorder(root->right);
}
int main() 
{
    node *root=NULL;
    root=insert(root,45);
    insert(root,15);
    insert(root,79);
    insert(root,90);
    insert(root,10);
    insert(root,55);
    insert(root,12);
    insert(root,20);
    insert(root,50);
    cout<<"Inorder: ";
    inorder(root);
    cout<<endl<<"Preorder: ";
    preorder(root);
    return 0;
}

