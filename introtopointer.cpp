#include<iostream>
using namespace std;
void change2(int &num)
{
    num=2000;
}
void change(int* ptr)
{
    *ptr=1000;
}

void swap(int *ptr1,int *ptr2)
{
    int t=*ptr1;*ptr1=*ptr2;*ptr2=t;
}
void swap2(int* ptr1,int* ptr2)
{
    *ptr1=*ptr1+*ptr2;
    *ptr2=*ptr1-*ptr2;
    *ptr1=*ptr1-*ptr2;
}
int main()
{   //change value pass by reference
    int a=10,b=20;
    cout<<"Before:--"<<a<<endl;
    change(&a);
    cout<<"After:--"<<a<<endl;
    //change value by alias
    cout<<"Before:--"<<b<<endl;
    change2(b);
    cout<<"After:--"<<b<<endl;
    //swapping with tem veriable
    swap(&a,&b);
    cout<<"After swapping:--"<<endl<<" a:-- "<<a<<" b:-- "<<b<<endl;
    //swapping without using tem variable
    int c=3,d=4;
    int *ptr1=&c;int *ptr2=&d;
    swap2(ptr1,ptr2);
    cout<<"After swapping:--"<<endl<<" c:-- "<<c<<" d:-- "<<d<<endl;

    //pointer arithmetic
    //1.increment,decrement,add,subtract
    int num=100;
    int *ptr=&num;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    ptr++;cout<<ptr<<endl;ptr--;cout<<ptr<<endl;ptr--;cout<<ptr<<endl;
    //if ptr=100 then ptr++ gives 104 and if ptr=100 then ptr-- gives 96
    ptr+=1;cout<<ptr<<endl;ptr-=3;cout<<ptr<<endl; 
    //if ptr=100 then ptr+1 gives 104 and if ptr=100 then ptr-3 gives 88   

    //2.subtract pointer
    int n1=63;int n2=80;
    int* ptr3=&n1;int* ptr4=&n2;cout<<ptr3<<"  "<<ptr4<<endl;
    cout<<ptr3-ptr4<<endl;
    //if ptr3=0x61fee0 and ptr4=0x61fee4 then ptr3-ptr4 gives 1
    //if ptr3=0x61fee0 and ptr4=0x61fee8 then ptr3-ptr4 gives 2
    cout<< (ptr3<ptr4)<<endl;
    cout<< (ptr3>ptr4)<<endl;
    cout<< (ptr3<=ptr4)<<endl;
    cout<< (ptr3>=ptr4)<<endl;
    cout<< (ptr3==ptr4)<<endl;
    cout<< (ptr3!=ptr4)<<endl;

    return 0;
}