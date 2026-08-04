#include<bits/stdc++.h>
using namespace std;
int main()
{
    int row,column;
    cin>>row>>column;
    char arr[row][column];
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<column;j++)
        {
            cin>>arr[i][j];
        }
    }
    int ans=0;
    //for row
    for(int i=0;i<row;i++)
    {
        int count=0;
        for(int j=0;j<column;j++)
        {
            if(arr[i][j]=='.'){count++;}
        }
        if(count==column)
        {
            ans+=column;
        }
        
    }
    //for column
    for(int j=0;j<column;j++)
    {
        int count2=0;
        for(int i=0;i<row;i++)
        {
            if(arr[i][j]=='.')
            {
                count2++;
            }
            
        }
        if(count2==row)
            {
               ans+=2; 
            }
        
    }
    cout<<ans;
    
    
    return 0;
}