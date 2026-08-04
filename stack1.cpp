/*
//implementation of stack with vector
//stack is LIFO-LAST IN FIRST OUT
//if i use array to create stack the size of stack is fixed bcz size of arrray is fixed
//that's why i use vector for dynamic stack bcz vector is dynamic memory allocation
#include<iostream>
#include<vector>
using namespace std;
class stack{
      vector<int>vec;
      //if i use int vector it's integer stack
      //if i use char vector it's character stack
      public:
      void push(int val) //O(1)
      { //push the element at the top of the stack and at the last in vector
         vec.push_back(val);
      }
      void pop() //O(1)
      {
        //delete the element at the top of the stack and at the last in vector
        vec.pop_back();
      }
      int top() //O(1)
      {
        //return the element from the top of the stack and return last element of vector
        //return the top element of the stack 
        return vec[vec.size()-1];
      }
      bool empty()
      {
        //return TRUE if stack is empty or FALSE if non-empty
        return vec.size()==0;
      }
};
int main()
{   
    stack s1; //first stack
    s1.push(1);
    s1.push(2);
    s1.push(3);
    //printing stack and pop it
    cout<<"STACK 1:--"<<endl;
    while(!(s1.empty()))
    {
       cout<<s1.top(); //print top element of stack
       s1.pop();  //delete top element
       cout<<endl;
    }
    
    stack s2; //first stack
    s2.push(11);
    s2.push(12);
    s2.push(13);
    //printing stack and pop it
    cout<<"STACK 2:--"<<endl;
    while(!(s2.empty()))
    {
       cout<<s2.top(); //print top element of stack
       s2.pop();  //delete top element
       cout<<endl;
    }
    return 0;
}
//implementation of stack with linked list
//here we use c++ STL's list to create limked list not from skrech
//we have used skrech in linked list previous programs
//list has function push_front() = to add head, pop_front() = to delete head(after deleting head will be second element)
//                  push_back and pop_back , front() = return head data/value, size()= size of linked list
//in list node connected directly/inbuilt
#include<iostream>
#include<list>
using namespace std;
class stack{
     list<int>ll;  //list of linked list
     public:
     void push(int val) //O(1)
     {  //add new head in linked list and add top element in linked list
        ll.push_front(val);
     }
     void pop() //O(1)
     {  //delete head in linked list and delete top element of stack
        //after deleting new head will be next element
        ll.pop_front();
     }
     int top() //O(1)
     {
        //return top element of stack and head data of linked list
        return ll.front();
     }
     bool empty() //O(1)
     {  //return true if linked list / stack is empty
        return ll.size()==0;
     }
};
int main()
{
    stack s1;
    s1.push(10);
    s1.push(20);
    s1.push(30);
    cout<<"STACK 1:--"<<endl;
    while(!(s1.empty()))
    {
       cout<<s1.top(); //print top element of stack
       s1.pop();  //delete top element
       cout<<endl;
    }
    stack s2; //first stack
    s2.push(110);
    s2.push(120);
    s2.push(130);
    //printing stack and pop it
    cout<<"STACK 2:--"<<endl;
    while(!(s2.empty()))
    {
       cout<<s2.top(); //print top element of stack
       s2.pop();  //delete top element
       cout<<endl;
    } 
    return 0;
}*/
//implementation of stack with c++ STL's STACK
//stack has inbuilt push pop and top and size also all functions are working from top
//bcz all operation of stack are performing from the top of the stack
#include<iostream>
#include<stack>
using namespace std;
int main()
{    
     stack<int>stack1;
     stack1.push(1000);
     stack1.push(2000);
     stack1.push(3000);
     cout<<"Integer stack:- "<<endl;
     while(stack1.size()!=0)
     {
        cout<<stack1.top()<<" ";
        stack1.pop();
     }
     cout<<endl;
     stack<char>stack2;
     stack2.push('J');
     stack2.push('a');
     stack2.push('n');
     stack2.push('v');stack2.push('i');
     cout<<"character stack:- "<<endl;
     while(stack2.size()!=0)
     {
        cout<<stack2.top()<<" ";
        stack2.pop();
     }

}