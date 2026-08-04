//majority element comes >n/2 times in loop
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int bruteforce(vector<int>number,int n)
{   //using each for loop
    //for each for loop -- number[i]=i
    for(int i:number)
    {   int freq=0;
        for(int j:number)
        {   if(i==j)
             {freq++;}
        }
        if(freq>n/2)
        {return i;}
    }
}
int sorting(vector<int>number,int n)
{
    //to do sorting i can use this function directly
    sort(number.begin(),number.end());
    cout<<"Sorted vector:--"<<endl;
    for(int i:number)
    {cout<<i<<" ";}cout<<endl;
    int freq=1;int ans=number[0];
    for(int i=1;i<n;i++)
    {
       if(number[i]==number[i-1])
       {
        freq++;
       }
       else{
        freq=1;ans=number[i];
       }
       if(freq>n/2)
       {return ans;}
    }
    return ans;
    
}
int main()
{   //using brute space approach -- count all frequency and return element whose freq > n/2
    // TC = O(n^2)
    int n;
   /* vector<int>num;
    for(int i:num)  //vector mate each for loop j use karvani
    {
        cin>>num[i];
    }*/
    vector<int>num={1,1,1,2,2,2,1,2,1,2,1};
    n=num.size();
    int major=bruteforce(num,n);
    cout<<"The majority element is:--"<<major<<endl;

    //using sorting
    vector<int>num2={0,0,1,0,0,2,1,2,0,0,2,0};
    int n2=num2.size();
    int major2=sorting(num2,n2);
    cout<<"The majority element is:--"<<major2<<endl;
    
    //moore's algorithm ,,, TC = O(n)
    
    //vector<int>num3={0,0,1,1,0}; // 3 > 5/2=2
    //vector<int>num3={1,1,4,1,1,2}; //4 > n/2=3
    vector<int>num3={0,1,0,1,0,1,0,0,0,0};  // 7 > n/2=5
    
    int n3=num3.size();
    int f2=0,ans2=0;
    for(int i=0;i<n3;i++)
    {
        if(f2==0)
        {
            ans2=num3[i];
        }
        if(ans2==num3[i])
        {
            f2++;
        }
        else{f2--;}
    }
    cout<<"The majority element is:--"<<ans2<<endl;
    //quiry 
    //moore's theorem not working on 0,0,1,1,0,1,2,0
    //bcz 0 occurs 4 times and 4 does not greater than n/2 which is = 4
    // not working on {2,2,0,1,1,2,1,2,0,1,0,0,1,0,0,1,1} bcz  7 is not > 17/2=8.5
    return 0;
}

//this program only works when majority element's frequency > n/2