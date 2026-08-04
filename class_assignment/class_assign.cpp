#include<iostream>
#include<vector>
using namespace std;
void sort(int n,int m,char names[][])
{
     for(int i=0;i<n;i++)
     {
        for(int j=0;j<2;j++)
        {
            if(names[i][j]>names[i][j+1])
            {
                swap(names[i][j],names[i][j+1]);
            }
        }
     }
}
int main()
{
    int n;
    cin>>n;
    char names[n][2];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<2;j++)
        {
           cin
        }
    }
    sort(n,m,names);
    string command;
    cin>>command;
    if(command=="NEXT")
    {
        cout<<names[0][2];
    }
    return 0;
}