#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    if(str.size()==1)
    {
        cout<<"1"<<endl<<str;return 0;
    }
    vector<string>ans;
    int size=str.size();
    int i=0;
    int j=0;
    int start=0;
    int size_one=0;
    int size_zero=0;
    while(size--)
    {
        if(str[i]=='0')
        {
            size_zero++;
        }else{size_one++;}
        if(i!=0)
        {
        if(size_one!=size_zero)
        {
            ans[j]=str.substr(start,i);
            size_one=0;
            size_zero=0;
            start=i+1;
            j++;
        }
        }
        
        i++;
    }
    cout<<ans.size()<<endl;
    for(int i=0;i<str.size();i++)
    {
        cout<<ans[i]<<" ";
    }
    return 0;
}