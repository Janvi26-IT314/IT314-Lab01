#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    char arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==0 && j==0)
            {
                arr[i][j]='C';
            }
            else{
                if(arr[i-1][j]=='.')
                {
                    arr[i][j]='C';
                }
                else if(arr[i-1][j]=='C')
                {
                    arr[i][j]='.';
                }
            }
            if(arr[i][j-1]=='C')
            {
                arr[i][j]='.';
            }
            else if(arr[i][j-1]=='.')
            {
                arr[i][j]='C';
            }
        }
        
    }
    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
//2 answers possible
/*
ex. for 3 
C . C       . C .
. C .   or  C . C 
C . C       . C .
both are correct.....
*/