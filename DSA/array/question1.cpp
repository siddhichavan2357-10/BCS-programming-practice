/* 
Q. count the number of elements strictly greater than value x
*/

#include <iostream>
using namespace std;

int main()
{
   int array[10]={2,3,5,7,9,10,23,83,1,4};
   int x;
  cout<<"Enter number(x):";
   cin>>x;

  int count=0;
  for(int i=0; i<sizeof(array)/sizeof(array[0]); i++)        //sizeof()  return total memory of array
  {
    if(array[i]>x)
    {
        count++;
    }
  }
  cout<<"Total Count:"<<count;
return 0;
}

/*
Enter number(x):-1
Total Count:10

Enter number(x):100
Total Count:0

Enter number(x):-1
Total Count:10
*/