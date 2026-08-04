#include<iostream>
#include<cmath>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    int arr[3][3]={ {1,1,1},{1,1,1},{1,1,1} };
    int count[3][3];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
        cin>>count[i][j];
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(count[i][j]!=0 && count[i][j]%2!=0)
            {
                if(i==0 && j==0)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i+1][j]=(!(arr[i+1][j]));
                arr[i][j+1]=(!(arr[i][j+1]));
                }
                else if(i==0 && j==1)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i+1][j]=(!(arr[i+1][j]));
                arr[i][j+1]=(!(arr[i][j+1]));
                arr[i][j-1]=(!(arr[i][j-1]));
                }
                else if(i==0 && j==2)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i+1][j]=(!(arr[i+1][j]));
                arr[i][j-1]=(!(arr[i][j-1]));   
                }
                else if(i==1 && j==0)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i+1][j]=(!(arr[i+1][j]));
                arr[i][j+1]=(!(arr[i][j+1]));   
                arr[i-1][j]=(!(arr[i-1][j]));   
                }
                else if(i==1 && j==1)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i+1][j]=(!(arr[i+1][j]));
                arr[i-1][j]=(!(arr[i-1][j]));
                arr[i][j-1]=(!(arr[i][j-1]));
                arr[i][j+1]=(!(arr[i][j+1]));
                }
                else if(i==1 && j==2)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i-1][j]=(!(arr[i-1][j]));
                arr[i][j-1]=(!(arr[i][j-1]));   
                arr[i+1][j]=(!(arr[i+1][j]));   
                }
                else if(i==2 && j==0)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i-1][j]=(!(arr[i-1][j]));
                arr[i][j+1]=(!(arr[i][j+1]));     
                }
                else if(i==2 && j==1)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i-1][j]=(!(arr[i-1][j]));
                arr[i][j+1]=(!(arr[i][j+1]));  
                arr[i][j-1]=(!(arr[i][j-1]));    
                }
                else if(i==2 && j==2)
                {
                arr[i][j]=(!(arr[i][j]));
                arr[i-1][j]=(!(arr[i-1][j])); 
                arr[i][j-1]=(!(arr[i][j-1]));    
                }
            }
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j];
        }
        cout<<endl;
    }
    return 0;
}