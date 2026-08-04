#include<iostream>
#include<cmath>
using namespace std;
int countdigit(int num)
{   int d;
    while(num!=0)
    {
        num=num/10;
        d++;
    }
    return d;
}
int factorial(int num)
{   int multi=1;
     for(int i=1;i<=num;i++) {multi=multi*i;}
    return multi;

}
int multi=1;
int factorial2(int num)
{  if(num==1){return multi;}
    multi=multi*num;
    factorial2(num-1);
}
int main()
{  
//print number until n    
     int stop;
    cout<<"Enter stop number:-";cin>>stop;
    for(int i=0;i<=stop;i++)
    {
        cout<<i<<"\n";
    }
// with while loop
    int stop2=stop;int j=0;
     while(j<=stop2)
     {
        cout<<j<<"\t";
        j++;
     }
     cout<<"\n";    
// print odd and even number until stop
     for(int i=0;i<=stop;i++)
     {
        if(i%2==0)
        {cout<<i<<"\t";}
     } cout<<"\n";
     for(int i=0;i<=stop;i++)
     {
        if(i%2!=0)
        {cout<<i<<"\t";}
     } 

    cout<<"\n";

//  sum of numbers until n 
     int sum=0;
     for(int i=0;i<=stop;i++)
     {
        sum=sum+i;
     }
     cout<<"sum of numbers until "<<stop<<":-";
     cout<<sum<<"\n";
  
// sum of odd and even numbers untill stop 
     int sum2=0,sum3=0;
     for(int i=0;i<=stop;i++)
     {
        if(i%2==0)
        {sum2=sum2+i;} 
    }
    cout<<"sum of even numbers until "<<stop<<":-";
     cout<<sum2<<"\n";    
     for(int i=0;i<=stop;i++)
     {
        if(i%2!=0)
        {sum3=sum3+i;}
     } 
     cout<<"sum of odd numbers until "<<stop<<":-";
     cout<<sum3;  
     cout<<"\n";
//print factors of number
    int n4;cout<<"Enter number to know factor:-- ";cin>>n4;    
    for(int i=1;i<=n4;i++)
    {
        if(n4%i==0)
        {
            cout<<i<<"\t";
        }
    }
    cout<<"\n";
// number is prime or not 
    int n1;cout<<"Enter number:-";cin>>n1;
     int count=0;
     for(int i=1;i<=n1;i++)
     {
        if(n1%i==0)
        {count++;}
     } 
     if(count==2){cout<<n1<<" is PRIME number "<<"\n";} else{cout<<n1<<" is NON-PRIME number "<<"\n";} 
     //2nd logic
     bool isprime=true;
     for(int i=2;i<=n1-1;i++)   //2 to root n1 sudhi chalave to bi chale
     {
        if(n1%i==0)
        { 
            isprime=false;
            break;
        }
     }
     if(isprime==1)    // or isprime==true also lakhi shakay
     {cout<<"PRIME NUMBER"<<"\n";}
     else{cout<<"NON PRIME NUMBER"<<"\n";}
// print prime number untill n 
     int stop3;cout<<"Enter stop value:-- ";
     cin>>stop3;
     cout<<"\n"<<"1 is special number"<<"\n";
     for(int i=2;i<=stop3;i++)
     {  int count3=0;
        for(int j=1;j<=i;j++)
        {
            if(i%j==0){count3++;}
        }
        if(count3==2)
        {
            cout<<i<<"\t";
        }
     }
     cout<<"\n";
     
//sum of prime numbers untill n
    int sum4=0; 
    for(int j=2;j<=n1;j++)  //minimum prime num=2
    {  int count2=0;
       for(int i=1;i<=j;i++)
       {
        if(j%i==0)
        {count2++;}
       } 
       if(count2==2)
       {sum4=sum4+j;}
    }
    cout<<"The sum of prime number untill "<<n1<<" is :- "<<sum4<<"\n";
   
//number is pelindrom or not
     int n2;
     cout<<"Enter number to know if number is pelindrom or not:- ";cin>>n2;
     int digit;
     digit=countdigit(n2);
     int a=n2;
     while(a!=0)
     {
     int f=a/pow(10,digit-1);
     int l=a%10;
     if(f==l)
     {
        a=a/10;
        a= a - f*pow(10,digit-2);
        if(a>=0 && a<=9)
        {cout<<"PELINDROM NUMBER"<<"\n";break;}
        digit=digit-2;
     }
     else{cout<<"NON-PELINDROM NUMBER"<<"\n";break;}
     }
//print pelindrom number untill n
     int stop4;
     cout<<"Enter stop value:-- ";cin>>stop4;
     for(int i=0;i<=stop4;i++)
     {
        int digit2;
     digit2=countdigit(i);
     int a2=i;
     while(a2!=0)
     {
     int f=a2/pow(10,digit2-1);
     int l=a2%10;
     if(f==l)
     {
        a2=a2/10;
        a2= a2 - f*pow(10,digit2-2);
        if(a2>=0 && a2<=9)
        {cout<<i<<"\n";break;}
        digit2=digit2-2;
     }
     else{break;}
     }
     }
//sum of pelindrom number until n
   
 int stop5;int sum5=0;
     cout<<"Enter stop value:-- ";cin>>stop5;
     for(int i=0;i<=stop5;i++)
     {
        int digit2;
     digit2=countdigit(i);
     int a2=i;
     while(a2!=0)
     {
     int f=a2/pow(10,digit2-1);
     int l=a2%10;
     if(f==l)
     {
        a2=a2/10;
        a2= a2 - f*pow(10,digit2-2);
        if(a2>=0 && a2<=9)
        {sum5=sum5+i;break;}
        digit2=digit2-2;
     }
     else{break;}
     }
     }
     cout<<"SUM of pelindrom number untill "<<stop5 <<"is :--  "<<sum5<<"\n";
//print number untill n divisible by n    
       int stop6;int n5;cout<<"Enter num:--";cin>>n5;cout<<"Enter limit:--";cin>>stop6;int sum6=0;
      for(int i=1;i<=stop6;i++)
      {
         if(i%n5==0)
         {cout<<i<<"\n";}
      }   
//sum of all numbers from 1 to n which are divisible by n
      for(int i=0;i<=stop6;i++)
      {
         if(i%n5==0)
         {sum6=sum6+i;}
      }
      cout<<"SUM of number which are divisible by " << n5 << "untill "<<stop6 <<"is :--  "<<sum6<<"\n";
//print factorial of a number n 
      int n6;cout<<"enter number:- ";cin>>n6;
      int multi=1;
      for(int i=1;i<=n6;i++)
      {
        multi=multi*i;
      }
      cout<<"Factorial:-- "<<multi<<"\n";
      //with function
      cout<<"Factorial:-- "<<factorial(n6)<<"\n";
      //with recursion
      cout<<"Factorial:-- "<<factorial2(n6)<<"\n";
      
   
    return 0;
}
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n;cin>>n;
    int sum=0;
    if(n<0) {cout<<"false";return 0;}
    while(n!=0)
    {
        int d=n%10;
        sum+=d;
        n=n/10;
        
    }
    if(sum<=9 && sum>=0) {cout<<"true"<<endl;return 0;}
    int reverse=0;int b=sum;
    while(b!=0)
    {    
       int remainder = b % 10;
       reverse = reverse * 10 + remainder;
       b /= 10;
    }
    if(reverse==sum) cout<<"true"<<endl;
    else cout<<"false"<<endl;
    return 0;
}
