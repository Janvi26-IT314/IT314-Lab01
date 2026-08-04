
//book allocation
#include<iostream>
#include<vector>
using namespace std; 
bool isvalid(vector<int>books,int m,int n,int maxpage) // function's TC=O(n)
{
      int student=1,pages=0;
      for(int i=0;i<n;i++)     //loop's Tc= O(n)
      {
         if(pages+books[i]<=maxpage)
         {
            pages+=books[i];
         }
         else{
            student++;pages=books[i];
         }
      } 
      return student<=m ? true : false;
}
int bookallocation(vector<int>books,int m,int n) // TC= O(n*logN) where N=Range and n=pages(vector's element)
{       if(m>n){return -1;}
        int sum=0;
        //Range of possible answer=sum of all book's pages
        for(int i=0;i<n;i++) // TC= O(n)
        {sum+=books[i];}
        //check range and return answer
        int start=0,end=sum;int ans=-1;
        while(start<=end)          //binary search loop---> TC =O(logn)
        {
            int mid=start + (end-start)/2;
            if(isvalid(books,m,n,mid))
            { //valid value
              //left
              ans=mid;
              end=mid-1;
            }
            else{ //invalid
              start=mid+1;
            }
        }
        return ans;
}
int main()
{
    vector<int>books={10,11,4,6,9};int m=2,n=books.size();
    //vector<int>books={90,85,91,100,654,74,102,63,745};int m=3,n=books.size();
    //vector<int>books={978,321,459,741,10,20,30};int m=4,n=books.size();
    //vector<int>books={74,96,12,32,54,41,75,64,100,105};int m=5,n=books.size();
    //vector<int>books={15,17,20};int m=2,n=books.size();
    //vector<int>books={2,1,3,4};int m=2,n=books.size();
    cout<<"Answer:-- "<<bookallocation(books,m,n)<<endl;
    return 0;
}
//painters
#include<iostream>
#include<climits>
#include<vector>
using namespace std;
bool ispossible(vector<int>length,int painter,int maxtime)
{  //TC=O(n)
   int p=1,time=0;
   for(int i=0;i<length.size();i++)
   {
      if(time+length[i]<=maxtime)
      {
         time=time+length[i];
         
      }
      else{ p++;
         time=length[i];
      }
   }
   return p<=painter ? true : false;
}
int max(vector<int>length)
{  //TC=O(n)
   int m=INT_MIN;
   for(int i=0;i<length.size();i++)
   {
      if(length[i]>m)
      {
         m=length[i];
      }
   }
   return m;
}
int paint(vector<int>length,int painter)  //TC=log(sum*n)--->log(sum)+log(n)
{  if(length.size()<painter){return -1;}
   int sum=0;int ans=0;
   for(int i=0;i<length.size();i++)
   {sum+=length[i];}
   int start=max(length),end=sum;
   
   while(start<=end)
   {   
       int mid=start + (end - start);
       if(ispossible(length,painter,mid))
       {    //left
            ans=mid;
            end=mid-1;
       }
       else{
           //right
           start=mid+1;
       }
       
   }
   return ans;
}
int main()
{
   int n;cin>>n;
   vector<int>length(n);
   
   for(int i=0;i<n;i++)
   {
      cin>>length[i];
   }
   cout<<"No of painters:-- ";int painter;cin>>painter;
   cout<<"Answer Minimum Time :-- "<<paint(length,painter)<<" minutes"<<endl;
}

//aggresive cow's problem
#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;
bool isvalid(vector<int>shops,int mindis,int c) //TC=O(n)
{
     int cow=1,lastplace=shops[0];
     for(int i=1;i<shops.size();i++)
     {
        if(shops[i]-lastplace>=mindis)
        {
          cow++;lastplace=shops[i];
        }
        if(cow==c){return true;}
     }
     return false;
}
int maxmindis(vector<int>shops,int c) //overall program Time Complexity= O(log(range)*N)
{
   int n=shops.size();
   sort(shops.begin(),shops.end()); //TC=O(NlogN)
   int start=1,end=shops[n-1]-1;int ans=-1;   //start=minimum distance between two cows and end=distance between 1st cow and last shop cow
   while(start<=end)  //binary search TC= O(log(range))
   {
      int mid=start + (end-start)/2;
      if(isvalid(shops,mid,c))
      { //right
         ans=mid;
         start=mid+1;
      }
      else{ //left
         end=mid-1;
      }
   }
   return ans;
}
int main()
{
   int n;cin>>n;
   vector<int>shops(n);
   for(int i=0;i<n;i++)
   {
      cin>>shops[i];
   }
   int c;cout<<"Give Number of Cows:-- ";cin>>c;
   cout<<"Largest Minimum distance between two cows is :--  "<<maxmindis(shops,c)<<endl;
   return 0;
}