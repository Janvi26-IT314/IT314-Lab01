//can't work for large numbers like 44444444444444444444
/*#include<bits/stdc++.h>
using namespace std;
int main()
{

    long long digit,n;
    cin>>digit>>n;
    bool ans=1;
    //digit is always even number
    long long t=n;
    while(t!=0)
    {
        long long s=t%10;
        if(s!=7 && s!=4)
        {
            ans=0;
            cout<<"NO";
            break;
            
        }
        t/=10;
    }
    if(ans)
    {
       // int temp=digit/2;
       
       vector<int>num(digit);
       for(int i=num.size()-1;i>=0;i--)
       {
           int ti=n%10;
           num[i]=ti;
       }
       int sum1=0,sum2=0;
       for(int j=0;j<digit/2;j++)
       {sum1+=num[j];}
       for(int k=digit/2;k<num.size();k++)
       {sum2+=num[k];}
       if(sum1==sum2)
       {
           cout<<"YES";
       }else{cout<<"NO";}
       
      long long sum1=0,sum2=0;
      for(int i=0;i<digit/2;i++)
      {
        long long k=n%10;
          sum1+=k;
          n/=10;
      }
      for(int i=0;i<digit/2;i++)
      {
        long long j=n%10;
          sum2+=j;
          n/=10;
      }
      if(sum1==sum2)
       {
           cout<<"YES";
       }else{cout<<"NO";}


    }
    
    return 0;
}*/
//with string
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    string str;
    cin>>n>>str;
    bool ans=1;
    for(int i=0;i<str.size();i++)
    {
        if(str[i]!='4' && str[i]!='7')
        {
            ans=0;
            cout<<"NO";
            break;
        }
    }
    if(ans)
    {
        int sum1=0;
        int sum2=0;
        for(int i=0;i<n/2;i++)
        {
            /*
            int t=(int)str[i];
            int t=str[i];
            both are incorrect way bcz it convert '4' to its ascii value 42
            */
            //correct way to convert '4' to 4
            int t=str[i]-'0';
            sum1+=t;
        }
        for(int i=n/2;i<str.size();i++)
        {
             int t=str[i]-'0';
             sum2+=t;
        }
        if(sum1==sum2)
       {
           cout<<"YES";
       }else{cout<<"NO";}

    }
    return 0;
} 
//i use string,vector,number all 3 methods