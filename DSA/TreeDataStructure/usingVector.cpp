#include <iostream>
#include <vector>
using namespace std;

class Node
{ 
  public:
  int data;
  Node *left,*right;

  Node(int val)   // constructor
  {
    data=val;
    left=right=NULL;
  }
};

static int i=-1;
Node* createTree(vector<int> preorder)
{
    i++;
    if(preorder[i]==-1)
    {
        return NULL;

    }
    Node* root=new Node(preorder[i]);
    root->left=createTree(preorder);
    root->right=createTree(preorder);
    return root;    
}

int main()
{
    vector<int> preOrder={ 1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=createTree(preOrder);
    cout<<root->data<<endl;
    cout<<root->left->data<<endl;
    cout<<root->right->data<<endl;

    return 0;
}