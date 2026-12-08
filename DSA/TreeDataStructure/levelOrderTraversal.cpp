#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node
{
    public:
    int data;
    Node *right,*left;

    Node(int value)   //constructor for Node Creation
    {
        data=value;
        left=right=NULL;
    }
};
static int i=-1;
Node *createTree(vector<int> p)
{
    i++;
    if(p[i]== -1)
    {
        return NULL;
    }
   Node *newNode = new Node(p[i]);
   newNode->left=createTree(p);
    newNode->right=createTree(p);
   return newNode;
}

void levelOrder(Node *root)
{
   queue<Node*> q;
    q.push(root);

    while(q.size()>0)
    {
       Node* curr = q.front();
       q.pop();
        cout<<curr->data<<" ";
    
    
       if(curr->left != NULL)
       {
           q.push(curr->left);
       }
        if (curr->right!= NULL)
        {
           q.push(curr->right);
        }
    }
    cout<<endl;
}

int main()
{
    vector<int> p={ 1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=createTree(p);
    levelOrder(root);
    

   return 0;
}