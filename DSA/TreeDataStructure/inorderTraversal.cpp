#include <iostream>
#include<vector>
using namespace std;

class Node
{
    public:
    int data;
    Node *left;
    Node *right;

      Node(int value)     //constructor
    {
        data=value;
        right=left=NULL;
    }

};
static  int idx= -1;
Node* createTree(vector<int> preOrder)
{
    idx++;
    if (preOrder[idx] == -1)
    {
        return NULL;
    }
    Node *newNode =new Node(preOrder[idx]);
    newNode->left=createTree(preOrder);
    newNode->right=createTree(preOrder);
    
    return newNode;
}



//function for inorder traversal

void inOrderTraversal(Node *root)
{
    if(root==NULL)
    {
        return;
    }
        inOrderTraversal(root->left);
        cout<<root->data<<" ";
        inOrderTraversal(root->right);
    
}

int main()
{
   vector<int> preOrder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
   
    Node* root=createTree(preOrder);
    inOrderTraversal(root);
    return 0;
}