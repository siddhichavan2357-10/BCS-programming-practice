#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node
{
    public:
    int data;
    Node *right;
    Node *left;

     Node(int val)    //constructor
    {
        data=val;
        right=left=NULL;
    }

};

static int idx= -1;
Node* createTree(vector<int> preOrder)
{ 
    idx++;
    if(preOrder[idx]==-1)
       {
        return NULL ;
       }
       Node *newNode =new Node(preOrder[idx]);
       newNode->left=createTree(preOrder);
       newNode->right =createTree(preOrder);

       return newNode;
   
}

void postOrder(Node *root)
{
   if(root == NULL)
   {
    return;
   }
   postOrder(root->left);
   postOrder(root->right);
   cout<<root->data<<" ";

   
}



int main()
{
    vector<int> preOrder={ 1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=createTree(preOrder);
    postOrder(root);
    return 0;
}