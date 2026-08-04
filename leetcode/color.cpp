#include<iostream>
#include<stack>
using namespace std;
int minimumRecolors(string blocks, int k) {
    int ans=0;
    int ans1=0;
    int n=blocks.size();
    int s=0;int i=0;
        while(i<n)
        {
        if(blocks[i]==blocks[i+1])
        {
            if(blocks[i]=='B')
            {
            s++;i++;
            if(s==(k-1)) {ans=0;break;} else {s=0;}
            }
            else{
                i++;
            }
        }
        else{i++;}
        }
    if(ans==0) {return ans;}
    else{
    for(int i=0;i<n;i++)
    {     
        if(ans+ ans1 <= k) 
        {   
            if(ans+ans1==k) { break; }
            if(blocks[i]=='B')
            {
            ans1++;
            }
            else{ans++;}
        }
        
    }
    return ans;
   }
}
int main()
{
    string str="WBBWWBBWBW";
    int t=7;
    int a=minimumRecolors(str,t);
    cout<<a<<endl;
    return 0;
}