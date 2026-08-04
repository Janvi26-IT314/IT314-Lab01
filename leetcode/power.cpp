#include<bits/stdc++.h>
using namespace std;

bool checkPowersOfThree(int n) {
    while(n>0)
        {
            if(n%3 == 2)
            {
                return false;
            }
            else{
                n /=3;
            }
        }
        return true;
}
int main()
{
    bool ans=checkPowersOfThree(21);
    cout<<ans<<endl;
    return 0;
}