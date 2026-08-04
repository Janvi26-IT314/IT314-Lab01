#include<bits/stdc++.h>
using namespace std;
int main()
{
    double n;
    cin>>n;
    vector<double>juice(n);
    for(int i=0;i<n;i++)
    {
        cin>>juice[i];
    }
    double total=0.0;
    for(int i=0;i<n;i++)
    {
        double x=juice[i]/100;
        total+=x;
    }
    cout<<(total/n)*100.00;
    return 0;
}