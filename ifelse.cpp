#include<iostream>
using namespace std;
int main()
{   int age;
    cout<<"Enter Age:-";
    cin>>age; 
    if(age>=18)
    {cout<<"can vote"<<"\n";}
    else{
        cout<<"can't vote"<<"\n";
    }
    int n;
    cout<<"enter number:-";
    cin>>n;
    cout<<(n>=0)?"positive num":"negative num";
    if(n%2==0)
    {
        cout<<"even num"<<"\n";
    }else{
        cout<<"odd num"<<"\n";
    }
// if else ladder
    int marks;cout<<"Enter marks:-";cin>>marks;
    if(marks==100)
    {cout<<"Student can top in class"<<"\n";}
    else if((marks<100) && (marks>=90)){
       cout<<"A grade"<<"\n" ;
    }
    else if((marks<90) && (marks>=80)){
       cout<<"B grade"<<"\n" ;
    }
    else if((marks<80) && (marks>=70)){
       cout<<"C grade"<<"\n" ;
    }
    else if((marks<70) && (marks>=60)){
       cout<<"D grade"<<"\n" ;
    }
    else{cout<<"FAil"<<"\n";}
// capital or small
   char ch;cout<<"Enter character:-";cin>>ch;
   if((ch>='A')&&(ch<='Z'))  //or ch>=65 && ch<=90 and ch>=97 && ch<=122
   {cout<<"UPPER CASE LETTER"<<"\n";}
   else if((ch>='a')&&(ch>='z')){cout<<"LOWER CASE"<<"\n";}
   else{"ISN'T LETTER IT'S LIKE OPERATOR";}
   return 0;
}