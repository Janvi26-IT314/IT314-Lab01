#include<iostream>
#include<cmath>
using namespace std;
int min(int a,int b,int c)
{
    if(a<b)
    {
        if(a<c){return a;}
        else{
            return c;
        }
        
    }
    else{
          if(b<c){return b;}  
          else{
            return c;
          }
        }
}
int max(int a,int b,int c,int d)
{
    if(a>b)
    {
        if(a>c)
        {
            if(a>d){return a;}
            else{return d;}
        }
        else{
            if(c>d){return c;}
            else{return d;}
        }
    }
    else{
        if(b>c)
        {
            if(b>d){return b;}
            else{return d;}
        }
        else{
            if(c>d){
                return c;
            }
            else{
                return d;
            }
        }
    }
}
int sum_to_n(int a)
{
    int sum=0;
    for(int i=0;i<=a;i++)
    {
        sum=sum+i;
    }
    return sum;
}
int facto(int a)
{
    int multi=1;
    for(int i=1;i<=a;i++)
    {
        multi=multi*i;
    }
    return multi;
}
int sumofdigits(int n)
{
    int sum=0;
    while(n!=0)
    {
        int rem=n%10;
        sum=sum+rem;
        n=n/10;
    }
    return sum;
}
int digit(int num)
{
    int d=0;
    while(num!=0)
    {
        num=num/10;
        d++;
    }
    return d;
}
int nCr(int n,int r)
{
    int ans=0;
    int fact_of_n=facto(n);
    int fact_of_r=facto(r);
    int fact_of_nsr=facto(n-r);
    ans=((fact_of_n)/(fact_of_r)*(fact_of_nsr));
    return ans;
    /*
    return facto(n)/(facto(r))*(facto(n-r));
    */

}
int isprime(int num)
{   int sum=0;
    for(int i=1;i<=num;i++)   //for(int i=2;i<=pow(num,0.5);i++)
    {
        if(num%i==0)
        {sum++;}
    }
    if(sum==2)
    {return 1;}
    else{return 0;}
}
void printprime(int limit)
{
    for(int i=2;i<=limit;i++)
    {
        int sum=0;
        for(int j=1;j<=i;j++)
        {
            if(i%j==0)
            {sum++;}
        }
        if(sum==2)
        {cout<<i<<endl;}
    }
}
void fiboseries(int limit)
{
    int fibo[limit];
    fibo[0]=0;fibo[1]=1;
    for(int i=2;i<=limit-1;i++)
    {
        fibo[i]=fibo[i-1]+fibo[i-2];
    }
    /*
    //print fibonacci
    for(int i=0;i<limit;i++)
    {
        cout<<fibo[i]<<endl;
    }
    */
}
int main()
{   
//minimum of 3 numbers
    int n1,n2,n3;
    cout<<"Enter Three Numbers:--";
    cin>>n1>>n2>>n3;
    cout<<"The Minimum Of Three Numbers "<<n1<<", "<<n2<<" and "<<n3<<" is "<<min(n1,n2,n3)<<"\n";
//maximum of 4 numbers
    int m1,m2,m3,m4;
    cout<<"Enter Four Numbers:--";
    cin>>m1>>m2>>m3>>m4;
    cout<<"The Maximum Of Four Numbers "<<m1<<", "<<m2<<", "<<m3<<" and "<<m4<<" is "<<max(m1,m2,m3,m4)<<"\n";
//sum of 1 to n numbers
    int limit;cin>>limit;
    cout<<"The Summation of all numnbers from 1 to "<<limit<<" is "<<sum_to_n(limit)<<"\n";
//factorial
    int limit2;cin>>limit2;
    cout<<"The Multiplication of all numnbers from 1 to "<<limit2<<" is "<<facto(limit2)<<"\n";
//digits and it's sum
    int num;cin>>num;
    cout<<"The Number "<<num <<"has "<<digit(num) <<" digits and sum of this digits are "<<sumofdigits(num)<<"\n";
//nCr
    int n,r;
    cin>>n>>r;
    cout<<"The Binomial Coefficient for "<<n <<"and "<<r<<" is "<<nCr(n,r)<<"\n";
//prime or not
    int p;cin>>p;
    if(isprime(p))
    {
        cout<<"PRIME NUMBER";
    }
    else{
        cout<<"COMPOSIT(NON_PRIME) NUMBER";
    }
    cout<<"\n";
//print prime numbers untill n
    int limit3;cin>>limit3;
    printprime(limit3);
//fibonacciseries
    int limit4;int fibo[limit4];
    fiboseries(limit4);
    /*
    Fibonacci saved in Array form so we can print it from main function also and user defined fumnction also
    */
    cout<<"Fibonacci Series"<<"\n";
    for(int i=0;i<limit;i++)
    {
        cout<<fibo[i]<<endl;
    }
//nth term of fibonacci
    int term;cin>>term;
    cout<<"The nth term of fibonacci is "<<fibo[term]<<"\n";
    
//SWITCH statement
    int day;
    cout<<"Enter number to the correspoinding day :- 1 for Monday to 7 for Sunday";
    cin>>day;
    
    char days[20];
    switch(day)
    {
        case 1:
        {
           char days[20]="MONDAY";break;
        }
        case 2:
        {
            char days[20]="TUESDAY";break;
        }
        case 3:
        {
            char days[20]="WEDNESDAY";break;
        }
        case 4:
        {
            char days[20]="THURSDAY";break;
        }
        case 5:
        {
            char days[20]="FRIDAY";break;
        }
        case 6:
        {
            char days[20]="SATURDAY";break;
        }
        case 7:
        {
            char days[20]="SUNDAY";break;
        }
        default:
        {
            char days[20]="NO DAY FOUND";break;
        }

    }cout<<endl;
    int date;cout<<"Enter today date:-";cin>>date;
    int year;cout<<"Enter Year:-";cin>>year;
    int month;cout<<"Enter number according to month from 1-January to 12-December :-";
    cin>>month;
    
    char months[10];
    switch(month)
    {
        case 1:
        {
            char months[10]="JANUARY";break;
        }
        case 2:
        {
            char months[10]="FEBRUARY";break;
        }
        case 3:
        {
            char months[10]="MARCH";break;
        }
        case 4:
        {
            char months[10]="APRIL";break;
        }
        case 5:
        {
            char months[10]="MAY";break;
        }
        case 6:
        {
            char months[10]="JUNE";break;
        }
        case 7:
        {
            char months[10]="JULY";break;
        }
        case 8:
        {
            char months[10]="AUGUST";break;
        }
        case 9:
        {
            char months[10]="SEPTEMBER";break;
        }
        case 10:
        {
            char months[10]="OCTOBER";break;
        }
        case 11:
        {
            char months[10]="NOVEMBER";break;
        }
        case 12:
        {
            char months[10]="DECEMBER";break;
        }
        
    }
    cout<<"DAY AND DATE AND TIME:-  "<<endl;
    for(int i=0;i<=20;i++)
    {
        cout<<days[i];
    }
    cout<<"DATE :--"<<date<<" ";
    for(int i=0;i<=10;i++)
    {
        cout<<months[i];
    }
    cout<<" , "<<year<<endl;

    return 0;
}