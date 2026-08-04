#include<iostream>
#include<stack>
using namespace std;
bool isvalid(string str)
{
    stack<char>s;
    for(int i=0;i<str.size();i++)
    {
        if( (str[i]=='(') || (str[i]=='{') || (str[i]=='[') )
        {
            //opening bracket then add to stack
            s.push(str[i]);
        }
        else{
            //closing then check
            if(s.size()==0) return false; // closing>opening
            //match the pair
            if( ((str[i]=='}') && (s.top()=='{')) ||
                ((str[i]==')') && (s.top()=='(')) ||
                 ((str[i]==']') && (s.top()=='[')) )
            { //pair matched then delete top of the stack
               s.pop();}
            else{ //pair not matched
               return false;
            }
               
        }
    }
    return s.size()==0; //bcz stack must be empty at the last
    //if string is over and stack is not empty it means opening>closing then return false
}
int main()
{
    string str;
    cin>>str;
    if(isvalid(str)){cout<<"true VALID parantheses";}
    else{cout<<"false INVALID parantheses";}
    return 0;
}