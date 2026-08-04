#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        char arr[3][3];
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cin>>arr[i][j];
            }
        }
    
    string str=" ";
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            char ch=arr[i][j];
            str=str+ch;
        }
    }
    int temp=0;
    int start=3,end=5;
    while(end<9 && start>=0)
    {
        if(str[start]==str[end]){start--;end++;temp++;}
        else{cout<<"NO";break;}
    }
    if(temp==4)
    {
    cout<<"YES";
    }
    }
    return 0;
}
#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        char arr[3][3];
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cin>>arr[i][j];
            }
        }
    
        string str = "";  // Initialize with empty string, not space
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                char ch=arr[i][j];
                str+=ch;  // Use += for appending
            }
        }
        
        // Check if the string is symmetric
        bool symmetric = true;
        for(int i = 0; i < 4; i++)  // Check first 4 characters against last 4
        {
            if(str[i] != str[8-i])
            {
                symmetric = false;
                break;
            }
        }
        
        if(symmetric)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}