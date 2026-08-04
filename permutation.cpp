/*
//direct using STL library
#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>vec1={1,2,5,9,8,8,7,4};
    next_permutation(vec1.begin(),vec1.end());
    for(int i:vec1)
    {cout<<i;}
    return 0;
}

//we will get all permutations through recursion by brute force approach


//by optimal method with array
#include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
void getper(int arr1[])
{ 
    int n=sizeof(arr1)/sizeof(int);int pivot=0;
    //1st step is to find pivot
    for(int i=n-2;i>=0;i--)
    {
        if(arr1[i]<arr1[i+1]){pivot=i;break;}
    }
    if(pivot==(-1))
    {
        //if pivot not find then reverse the array or number
        int start=0,end=n-1;
        while(start<=end){swap(arr1[start--],arr1[end--]);}
    }
    //2nd step is to swap pivot with just bigger num than pivot
    for(int i=n-2;i>pivot;i--)
    {
        if(arr1[pivot]<arr1[i]){swap(arr1[pivot],arr1[i]);}
    }
    //3rd is to reverse number after pivot index
    int start=pivot+1,end=n-1;
    while(start<=end)
    {
        swap(arr1[start++],arr1[end--]);   //i can also use reverse(arr1.begin()+ pivot+1 , arr1.end()+ n-1) but it's only for vector;
    }
}
int main()
{   // TC=O(n)   SC=O(1)
    int arr1[]={1,2,5,9,8,8,7,4};  //i have taken array bcz vector can change function by function if i make change
    //in vector in other function it can't in main function
    int n=sizeof(arr1)/sizeof(int);int pivot=0;
    getper(arr1);
    for(int i=0;i<n;i++)
    {cout<<arr1[i];}
    return 0;
}
*/
//by optimal method with vector
#include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
void getper(vector<int>num,int n)
{ 
    //int n=num.size();
    int pivot=0;
    //1st step is to find pivot
    for(int i=n-2;i>=0;i--)
    {
        if(num[i]<num[i+1]){pivot=i;break;}
    }
    
    if(pivot==(-1))
    {
        //if pivot not find then reverse the array or number
        int start=0,end=n-1;
        while(start<=end){swap(num[start--],num[end--]);}
        //reverse(num.begin(),num.end());return;
    }
    //2nd step is to swap pivot with just bigger num than pivot
    for(int i=n-2;i>pivot;i--)
    {
        if(num[pivot]<num[i]){swap(num[pivot],num[i]);}
    }
    //3rd is to reverse number after pivot index
    int start=pivot+1,end=n-1;
    reverse(num.begin()+start,num.end()+end);
    /*while(start<=end)
    {
        swap(num[start++],num[end--]);   //i can also use reverse(arr1.begin()+ pivot+1 , arr1.end()+ n-1) but it's only for vector;
        
    }*/
   for(int i=0;i<n;i++){cout<<num[i]<<" ";}
}
int main()
{   // TC=O(n)   SC=O(1)
    vector<int>num={1,2,5,9,8,7,6};  //i have taken array bcz vector can change function by function if i make change
    //in vector in other function it can't in main function
    int n=num.size();
    getper(num,n);
    //for(int i=0;i<n;i++){cout<<num[i];}
   return 0;
}