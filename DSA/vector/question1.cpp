/* Q.Sort an array consisting of only 0's and 1's .*/

#include <iostream>
#include<vector>
using namespace std;

void sort(vector<int> &v) // pass By reference so that changes made in the original vector not in the copy
{
    int count=0;
    for(int ele:v)
    {
        if(ele==0)
        {
            count++; 
          // To count zeros
        }
    }
    for(int i=0; i<v.size(); i++)
    {
        if(i<count)
        {
            v[i]=0;        
        }
        else
        {
            v[i]=1;
        }
    }
    
}
int main()
{
    int ele;
    cout<<"Enter array size:";
    int n;cin>>n;
  vector <int> v;
  cout<<"Enter 0's and 1's:";
  for(int i=0;i<n;i++)
  {
    cin>>ele;
    v.push_back(ele);
  }

  sort(v);

  for(int i=0; i<n ;i++)
  {
    cout<<v[i]<<" ";
  }
 return 0;
}
/*
Output:
Enter array size:6
Enter 0's and 1's:1 
0
1
1
0
0
0 0 0 1 1 1 
*/