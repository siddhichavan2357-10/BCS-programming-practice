/*Find the total number of pair in the array whose sum is equal to given value x */

#include <iostream>
using namespace std;

int main()
{
    int array[10]={1,2,3,5,4,6,7,8,9,10};
    int x=6;
    int doublet=0;
    int triplet=0;
    for(int i=0 ; i<sizeof(array)/sizeof(array[0]); i++)
    {
        for(int j=i+1; j<sizeof(array)/sizeof(array[0]); j++)
        {
            if(array[i]+array[j]==x)
            {
                doublet++;
                cout<<array[i]<<"+"<<array[j]<<endl;
            }
        }  
    }
    cout<<"Total Pair:"<<doublet<<endl;
     for(int i=0 ; i<sizeof(array)/sizeof(array[0]); i++)
    {
        for(int j=i+1; j<sizeof(array)/sizeof(array[0]); j++)
        {
             for(int k=j+1; k<sizeof(array)/sizeof(array[0]); k++)
             {
                if(array[i]+array[j]+array[k] == x)
                   {
                    triplet++;
                   cout<<array[i]<<"+"<<array[j]<<"+"<<array[k]<<endl;
                   }
            }  
        }
    }
    cout<<"Total triplet Pairs:"<<triplet<<endl;
return 0;
}
/* Output:
1+5
2+4
Total Pair:2
1+2+3
Total triplet Pairs:1
*/