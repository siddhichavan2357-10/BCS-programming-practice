// program to impliment array operatoins(insert ,delete,display)
# include<iostream>
using namespace std;

int main()
{
   int a[100],n,pos,value,choice;
    
   cout<<"enter array size";
   cin>>n;
    cout<<"enter array elements";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    
    do{
        cout<<"\n1.Insert";
        cout<<"\n2.delete";
        cout<<"\n3.display";
        cout<<"\n4.exit";
         cout<<"\n enter your choice:";

         cin>>choice;

        switch(choice)
        {
            case 1:
            cout<<"enter position to insert:";
            cin>>pos;

            cout<<"enter value";
            cin>>value;

            if(pos<1 || pos>n+1 || pos >=100)
            {
                cout<<"Invalid position or array full";
            }
            else
            {
                for(int i=n ;i>=pos; i--) 
                {
                    a[i]=a[i-1];
                }
                a[pos-1]=value;
                n++;
                cout<<"element inserted successfully";
            }
            break;

            case 2:
            cout<<"Enter position to delete";
            cin>>pos;
             if(pos<1 || pos>n )
            {
                cout<<"Invalid position ";
            }
            else
            {
                for(int i=pos-1 ;i<n-1; i++) 
                {
                 a[i]=a[i+1];
                }
                n--;
                cout<<"element deleted ";
            }
            break;

            case 3:
            if (n==0)
            {
                cout<<"array is empty";
            }
            else{
            cout<<"array elements are:";
            for(int i=0;i<n;i++)
             {
              cout<<a[i]<<" ";
              }
            }
        
            break;

            case 4:
            cout<<"exiting program";
            break;

            default:
            cout<<"invalid choice";
        }

    }
    while(choice<1 || choice<4);
    
    

    return 0;


}