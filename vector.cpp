#include<iostream>
#include<vector>
using namespace std;
int main()
{   cout<<"Hello"<<endl;
    //make a vector
   // vector<int>vec1;
    vector<int>vec2={1,2,3,4,5};
   // cout<<vec1[0];  it gives errors
    cout<<"By loop"<<endl;
    for(int i=0;i<5;i++)
    {
    cout<<vec2[i]<<" ";
    } cout<<"\n";
    //to print  vector i can use for each loop
    cout<<"By for each loop"<<endl;
    for(int i:vec2)
    {
        cout<<i<<" ";
    }
    cout<<"\n";
    vector<char>vec3={'a','b','c','d','e'};
    for(char i:vec3)
    {
        cout<<i<<" ";
    }
//vector function
    /*
    1.size()---> vec.size() gives no. of elements
    2.push_back()--------> vec.push_back(25)  add value 25 to vector
    3.pop_back()----->  vec.pop_back  delete last value from vector
    4.front()-----> vec.front() print 1st element of vector
    5.back()-----> vec.back() print last element of vector
    6.at() ---> vec.at(0) gives 1st, at(1) gives 2nd element of vector
    */
   cout<<endl;
    vector<int>vec4={10,20,30};
    cout<<"Size:-- "<<vec4.size()<<"\n";
    vec4.push_back(25);
    for(int i:vec4)
    {
        cout<<i<<" ";
    }cout<<endl;
    cout<<"Size of vector 4:-  "<<vec4.size()<<endl;    //imp always increase capacity
    cout<<"Capacity of vector 4:-  "<<vec4.capacity()<<endl;
    cout<<endl;
    vec4.pop_back();
    for(int i:vec4)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<vec4.front()<<endl;
    cout<<vec4.back()<<endl;
    cout<<vec4.at(2)<<endl;
    cout<<vec4.at(1)<<endl;
    cout<<vec4.at(0)<<endl;
//leet code problem 136 unique / single number
    vector<int>vecto={100,200,800,200,100,500,800};
    int ans=0;
    for(int j:vecto)
    {
        ans^=j;
    }
    cout<<"Unique Number:-- "<<ans<<endl;
//reverse with vector
   // vector<int>vecto={100,200,800,200,100,500,800};
    int start=0,end=6;
    while(start<end)
    {
        swap(vecto[start],vecto[end]);
        start++;end--;
    }cout<<"Reverse:--"<<"\n";
    for(int i:vecto)
    {
        cout<<i<<" ";
    }    
//linear search with vector
    int target;cin>>target;
    for(int i:vecto)
    {
        if(i==target)
        {cout<<"YES , Exist "<<endl;return 0;}
    }  
    cout<<"No doesn't exist.";  
    return 0;
}