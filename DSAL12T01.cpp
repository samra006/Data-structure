#include<iostream>
using namespace std;
struct node {
    int data;
    node *left;
    node *right;
};
node *newNode(int value) 
{
    node *temp=new node;
    temp->data=value;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}
void inorder(node *root) 
{
    if(root==NULL)
        return;
    inorder(root->left);
    cout<<root->data<< " ";
    inorder(root->right);
}
void preorder(node *root) 
{
    if(root==NULL)
        return;
    cout<<root->data<< " ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(node *root) 
{
    if(root==NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
int main() 
{
    node *root=newNode(10);
    root->left=newNode(5);
    root->right=newNode(15);

    cout<<"Inorder: ";
    inorder(root);

    cout<<endl<<"Preorder: ";
    preorder(root);

    cout<<endl<<"Postorder: ";
    postorder(root);
    return 0;
}

