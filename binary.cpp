#include<iostream>
#include<cmath>
using namespace std;
int main()
{   

//Decimal to binary
    int num;
    cin>>num;
    //int binary[100];int i=0;
    /*
    while(num!=0)
    {
        int rem=num%2;
        num=num/2;
        binary[i]=rem;
        i++;
    }
    cout<<i<<endl;
    for(int j=i;j>=0;j--)
    {
        cout<<binary[j];
    }
    */
    int sum=0,i=0;
    while(num!=0)
    {
        int rem=num%2;
        num=num/2;                    //initialize i=1
        sum=sum+(rem*pow(10,i));     //sum=sum+i*rem;i=i*10;
        i++;

    }
    cout<<sum<<endl;
//print binary number from 1 to n
    int limit; 
    cin>>limit;
    cout<<"Decimal 0's Binary :-- 0"<<"\n";   //0's binary number is 0
    for(int n=1;n<=limit;n++)
    {   /*int sum2=0,j=0;
        int a=n;
        while(a!=0)
        {
            int rem=a%2;
            a=a/2;
            double ans=pow(10,j);          //pow function can create problem sometime if i use double then don't worry
            sum2=sum2+rem*ans;
            j++;
        }*/
        int sum2=0,j=1;int a=n;
        while(a!=0)
        {
            int rem=a%2;
            a=a/2;
            sum2=sum2+rem*j;
            j*=10;
        }
        cout<<"Decimal "<< n<<"'s Binary :-- "<<sum2<<endl;
    }    
//Binary to Decimal
    int bin;
    cin>>bin;
    int sum3=0,i2=1;
    while(bin!=0)
    {
        int rem=bin%10;
        sum3=sum3+rem*i2;
        i2=i2*2;
        bin=bin/10;
    }        
    cout<<sum3<<endl;
    return 0;
//1's complement and 2's complement done    
}