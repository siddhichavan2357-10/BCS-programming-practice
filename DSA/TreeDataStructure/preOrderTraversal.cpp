# include <iostream>
using namespace std;

struct Node
{
  int data;
  Node *left,*right=NULL;
};

//fuction to create binary Tree

Node* createTree()
{
    int value;
    
    cout<<"Enter data (-1 for no node):";
    cin>>value;
      if(value == -1)
    {
        return NULL;
    }
   

    Node* newNode = new Node();
    newNode->data=value;

    cout<<"For left child ";
    newNode->left = createTree();

    cout<<"For right child ";
    newNode->right=createTree();

    return newNode;
}

//preOrder traversal
void preOrder(Node *root)
{
    if (root == NULL)
    {
        return ;
    }
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
    
}


int main()
{
    Node *root;
    cout<<"Create binary tree:\n";
    root=createTree();

    cout<<"PrePrder Traveesal ";
    preOrder(root);


    return 0;
}