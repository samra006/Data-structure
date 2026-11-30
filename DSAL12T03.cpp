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
node *insert(node *root,int value) 
{
    if(root==NULL)
        return newNode(value);
    if(value<root->data)
        root->left=insert(root->left,value);
    else if(value>root->data)
        root->right=insert(root->right,value);
    return root;
}
node *findMin(node *root) 
{
    while(root->left!=NULL) 
	{
        root=root->left;
    }
    return root;
}
node *deleteNode(node *root,int value) 
{
    if(root==NULL)
        return root;
    if(value<root->data)
        root->left=deleteNode(root->left,value);
    else if(value>root->data)
        root->right=deleteNode(root->right,value);
    else 
	{
        if(root->left==NULL&&root->right==NULL) 
		{
            delete root;
            return NULL;
        }
        else if(root->left==NULL) 
		{
            node *temp=root->right;
            delete root;
            return temp;
        }
        else if(root->right==NULL) 
		{
            node *temp=root->left;
            delete root;
            return temp;
        }
        node *temp=findMin(root->right);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);
    }
    return root;
}
void inorder(node *root) 
{
    if(root==NULL)
        return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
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
    cout<<"Original BST: ";
    inorder(root);
    root=deleteNode(root,15);
    cout<<endl<<"After deleting 15: ";
    inorder(root);
    root=deleteNode(root,45);
    cout<<endl<<"After deleting 45: ";
    inorder(root);
    return 0;
}

