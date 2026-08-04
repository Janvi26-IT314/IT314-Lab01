#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[5][5];
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            cin>>arr[i][j];
        }
    }
     bool found=0;
    int row1=0,column1=0;
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            if(arr[i][j]==1)
            {
                found=1;
                row1=i;
                column1=j; 
                break;
            }
            
        }
        if(found){break;}
    }
    int row2=2;
    int column2=2;
    cout<<abs(row1-row2)+abs(column1-column2);
    
    return 0;
}