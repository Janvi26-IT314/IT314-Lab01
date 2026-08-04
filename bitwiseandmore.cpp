#include<iostream>
#include<cmath>
using namespace std;
int countdigit(int num)
{   int d=0;
    while(num!=0)
    {
       num=num/10;
       d++;
    }
    return d;
}
int main()
{
    int a;
    int b;cin>>a>>b;
    cout<< (a&b) <<endl ;
    cout<< (a|b) <<endl;
    cout<< (a^b) <<endl;
    cout<< (b << 2) <<endl;
    cout<< (b >> 1) <<endl;
    cout<< (1%10) <<endl;

    cout<<sizeof(int)<<endl;
    cout<<sizeof(long int)<<endl;
    cout<<sizeof(long long int)<<endl;
     cout<<sizeof(long long)<<endl;

//reversing the number
     int num;
     cin>>num;
     int digit=countdigit(num);
     int ans=0;
     while((num!=0) && (digit!=0) )
     {
         int r=num%10;
         double power=pow(10,digit-1);
         ans=ans+r*power;
         num=num/10;
         digit--;
     }
     cout<<"Reverse Number:--"<<ans<<endl;
//2's power without loop using left shift / right shift operator
     //with using formula of leftshift operator
     int x;
     cin>>x;
     int h=0;
     /*
      1<<0 = 1 = 2 to the power 0
      1<<1 = 2 = 2 to the power 1
      1<<2 = 4 = 2 to the power 2
      1<<3 = 8 = 2 to the power 3
      - ---- ---------
     */
     while( (1<<h) <= x  )
     {
        if((1 << h)== x )
        {
            cout<<"YES.The Number "<<x<<" is 2 to the power "<<h<<endl;
            return 0;
        }
        else{
            h++;
            continue;
        }
     }
     cout<<"NO. IT'S NOT THE POWER OF 2 "<<endl;

//2's power with loop
     double n1; //same double datatype of n1 with power function
     cin>>n1;
     int k=1;
     while( (pow(2,k))  <= n1 )
     {
         double power2=pow(2,k);
         if(n1==power2)
         {  
            cout<<"YES.The Number "<<n1<<" is 2 to the power "<<k<<endl;
            return 0;         //here return 0 will end the program
         }
         if(n1!=power2)
         {   
            k++;
            continue;
         }
        
     }
     cout<<"NO. IT'S NOT THE POWER OF 2 "<<endl;
     return 0;
}