#include<iostream>
using namespace std;
int main()
{
   int age=18;
   cout<<"age:-"<< age<< "\n";
   char a='A';
   cout<<a<<"\n";
   float num1=5.6f;
   double num2=5.789;
   long num3=9565666;//int can't store long integer that's why we use long datatype for big numbers
   cout<<num1<<"\n" <<num2 <<"\n"<<num3 <<"\n";
   bool issafe=true;
   cout<<issafe<<"\n";
   bool isnotsafe=false;
   cout<<isnotsafe<<"\n";
//    typeconversion
   char c1='J';
   int n=c1;
   cout<<n<<"\n";
//    typecasting
   double n2=98.2356;
   int n3=(int)n2;
   cout<<n3<<"\n";
//    input by user
    int num4;
      cout<<"Enter Number:-";
      cin>>num4;
      cout<<num4<<"\n";
//   arithmetic operation
      int u1,u2;
      cout<<"Enter two numbers:--";
      cin>>u1;cin>>u2;
      int sum,sub,multi,div,mod;
      sum=u1+u2;sub=u1-u2;multi=u1*u2;div=u1/u2;mod=u1%u2;
      cout<<sum<<"\n"<<sub<<"\n"<<multi<<"\n"<<div<<"\n"<<mod<<"\n";
//   logical and relational operator
    int u3=7;int u4=9;
    cout<< (u1==u2) << "\n" << (u1<=u2) << "\n" << (u1>=u2) << "\n" << (u1!=u2) <<"\n";
    cout<< ((u1==u2)&&(u3<=u4)) << "\n";
    cout<< ((u1==u2)||(u3<=u4)) << "\n";
    cout<< !(u1==u2) << "\n";
    cout<< !(u3==u4) << "\n";
    return 0;
    //all above are binary operator
    // now move on unary operator
    cout<< (4+3) << "\n" ; //aa chale
   // cout<< (5++); //aa ni chale
   cout<<(u3++)<<"\n"<<(u3--)<< "\n" << (++u3)<< "\n" << (--u3)<< "\n";
   cout<<u3<< "\n";
   cout<<(u3+=2);//u3=u3+2
   cout<<(u3*=2);//u3=u3*2;
   int x=4,y=5,z;
   cout<<(z=((++x)+(y--))) << "\n";//answer should be 10
   cout<< x << "\n" << y << "\n";
}