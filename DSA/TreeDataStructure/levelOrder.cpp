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

 //constructor for Node creation
  Node(int value)
  {
     data=value;
    right=left=NULL;
  }
};

static int index = -1;
//for creating Tree structure
Node *createTree(vector<int> preorder)
{
    index++;
    if (preorder[index] == -1)
    {
        return NULL;

    }

    Node *newNode = new Node(preorder[index]);
    newNode->left =createTree(preorder);
    newNode->right = createTree(preorder);

    return newNode;
}

void levelOrder(Node *root)
{
   queue<Node*> q ;  //define queue for storing Nodes
   q.push(root);
   q.push(NULL);   //pushing NULL to indicate end of level

   while(q.size() > 0)
   {
    Node *current=q.front();   //new node as cureent to store  element  at front of queue

    q.pop();
   
    if(current == NULL)   //if current node is NULL then return
    {
        if(!q.empty())
        {
            cout<<endl;
        
            q.push(NULL);
            
            continue;
        }
        else
        {
            break;
        }
    }
    cout<<current->data<<" ";   //printing the data of current node
    if(current->left != NULL)    // if left node is not NULL( to push left node into the queue )
    {
      q.push(current->left);
    }

    if(current->right != NULL)    // if right node is not NULL( to push right node into the queue )
    {
      q.push(current->right);
    }
    

   }
  cout<<endl;


}

int main()
{
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node *root =createTree(preorder);
    levelOrder(root);
    
    return 0;

}

/* 
output:
1 
2 3 
4 5 
*/