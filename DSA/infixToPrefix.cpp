#include <iostream>
#include<algorithm>
#include <stack>

using namespace std;
int prec(char c)
{
    // To decide precedence of orerators
    
      if( c=='^')  
      {
        return 3;
      }

       else if( c =='*' || c =='/')  
      {
        return 2;
      }
       else if( c =='+' || c =='-')  
      {
        return 1;
      }
      else
      {
        return -1;
      }
    
}
string infixToPrefix(string s)
{
   reverse(s.begin(),s.end());  //revrse the string and stores in s

    for (int i=0;i<s.length();i++)
    {
        if(s[i]=='(')             //to make "(" as ")"
        {
           s[i]=')';
           
        }
        
        else if(s[i]==')')
        {
           s[i]='(';
        }
    
    }
    stack<char> st;    //stack
     string result="";   // to store prefix string
        //case 1 if operand =>print
    for (int i=0;i<s.length();i++)
    {
        
        if(s[i]>='a'&& s[i]<='z' || s[i]>='A'&& s[i]<='Z' || s[i]>='0'&& s[i]<='9' )
        {
           result += s[i];
           
        }

        //case 2  if '(' => push to stack
         else if(s[i]=='(')
        { 
            
            
            st.push(s[i]);
            
        }
        
        // case 3 if ')' =>pop from stack until ')'
        else if(s[i]==')')
        {
            while(!st.empty() && st.top()!='(')
            {
               result += st.top();
               st.pop();
            }
            
            if(!st.empty())
            {
                st.pop();
            }
        }
        
        // case 4 if operator =>pop from stack and print until an operator with less precedence is found
        else
        {
            while(!st.empty() && st.top() !='(' && prec(st.top()) > prec(s[i]) || prec(st.top())==prec(s[i] )  )
            {
                result += st.top();
                st.pop();
            }
            st.push(s[i]);
        }

        // to check any operands & oprators still present or not in stack

       
    }
     while(!st.empty())
        {
            result +=st.top();
            st.pop();
        }
       // Reverse to obtain prefix expression
    reverse(result.begin(), result.end());
     return result;
    
}
int main()
{
    
   cout<<infixToPrefix("(a+b)*c")<<endl;
return 0;
}