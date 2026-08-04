/*
#include<iostream>
using namespace std;
double myPow(double x, int n) {
        
         double ans=1;
         //n is very big so i may transfer it to long
         long num=n;
         //corner cases
         if(num==0){return 1.0;}
         if(x==1){return 1.0;}
         if(x==0){return 0;}
         if((x== -1) && (num%2==0) ){return 1.0;}
         if((x== -1) && (num%2!=0) ){return -1.0;}
         
         if(num<0)
         {
            x=1/x;
            num=-1*num;
         }
         while(num>0)
         {
            if(num%2==1)
            {ans=ans*x;}
            x=x*x;
            num=num/2;
         }
         return ans;
}
int main()

{
    //time complexity= O(logn)
    //steps:--number of digit of binary form of x= O(logn)+1
       int x;int n;
    cin>>x;cin>>n;
    double power=myPow(x,n);
    cout<<"Power:--  "<<power<<endl;
    return 0;
}
//remain:-- sqrt (n) on leetcode
//number sathe %10 and /10 karie teva j ae number na binary form sathe operation karva hoy to
//num % 2 and num/2 karvu pade


//leetcode 121
#include<iostream>
#include<vector>
using namespace std;
int main()
{   int n;cin>>n;
    vector<int>prices(n);  //take input through vector
    for(int i=0;i<n;i++)
    {
        cin>>prices[i];
    } 
    int maxprofit=0;int bestbuy=prices[0];
    for(int i=1;i<n;i++)
    {
        if(prices[i]>bestbuy)
        {
            maxprofit=max(maxprofit,prices[i]-bestbuy);
        }
        bestbuy=min(bestbuy,prices[i]);
    }
    cout<<"Max Profit:--"<<maxprofit;
    return 0;    
}*/
//leetcode 122:--when i can sell the stock when profit is next day and i can sell profit stock only on next day
#include<iostream>
#include<vector>
using namespace std;
int main()
{   
    int n;cin>>n;
    vector<int>prices(n);  //take input through vector
    for(int i=0;i<n;i++)
    {
        cin>>prices[i];
    } 
    int totalprofit=0;
//corner case 1
       //when stocks are ascending ordered
       int corner1=0;
       for(int i=0;i<n;i++)
       {  
          if(prices[i+1]>prices[i])
          {corner1++;}
       }
       if(corner1==n-1)
       {
        totalprofit=prices[n-1]-prices[0];
        cout<<"Total Profit is :- "<<totalprofit<<endl;
        return 0;
       }
       //corner case 2
       //when stocks are descending ordered
       int corner2=0;
       for(int i=0;i<n;i++)
       {  
          if(prices[i]>prices[i+1])
          {corner2++;}
       }
       if(corner2==n-1)
       {
        totalprofit=0;
        cout<<"Total Profit is :- "<<totalprofit<<endl;
        return 0;
       }
    int i=0;
    while(i<n)
    {
        int buy=prices[i];
        for(int j=i+1;j<n;j++)
        {
            if(prices[j]>buy)
            {
                int maxprofit=prices[j]-buy;
                totalprofit=totalprofit+maxprofit;
                i=i+2;
                break;
            }
            else{
                i++;break;
            }
        }
    }
    cout<<"Total Profit is :- "<<totalprofit<<endl;

    return 0;
}
//TLE error in leetcode


