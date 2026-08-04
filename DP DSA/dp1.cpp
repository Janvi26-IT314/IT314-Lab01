//bruteforce with only recursion
#include<bits/stdc++.h>
using namespace std;
int f(int n)
{
     if(n<=1) return n;
     //bcz fibonacci[0]=0 and fibonacci[1]=1
     //1 pachhi na mate j fibonacci[n]=fibonacci[n-1]+fibonacci[n-2]
     return f(n-1) + f(n-2);
}
int main()
{
    int n;
    cin>>n;
    int ans=f(n);
    cout<<ans<<endl;
    return 0;
    //TC=O(2^n) SC=O(n) for recursion memory stack
}


//better with memoization top down (ans/concept then base case)
// Memoization (Top-Down)
// Think from the answer -> recursively solve smaller subproblems
#include<bits/stdc++.h>
using namespace std;
int f(int n,vector<int>&dp)
{
     if(n<=1) return n;
     //bcz fibonacci[0]=0 and fibonacci[1]=1
     //1 pachhi na mate j fibonacci[n]=fibonacci[n-1]+fibonacci[n-2]
     if(dp[n]!=-1) return dp[n];
     return dp[n]=f(n-1,dp) + f(n-2,dp);
}
int main()
{
    int n;
    cin>>n;
    vector<int>dp(n+1,-1);
    //dp ni size n+1 bcz fibonacci=0,1,1,2,3,5,8,13,. . . .
    int ans=f(n,dp);
    cout<<ans<<endl;
    return 0;
    //TC=O(n) SC=O(n) for recursion memory stack + O(n) for dp vector
}

//now without recursion
//much better with tabulation bottom up(edge case / base cases to answer/concept) 
// Tabulation (Bottom-Up)
// Start from base cases and build the answer iteratively
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n == 0)
    {
    cout << 0;
    return 0;
    }
    vector<int>dp(n+1,-1);
    //dp ni size n+1 bcz fibonacci=0,1,1,2,3,5,8,13,. . . .
    dp[0]=0;dp[1]=1;
    for(int i=2;i<=n;i++)
    {
        dp[i]=dp[i-1]+dp[i-2];
    }
    cout<<dp[n]<<endl;
    return 0;
    //TC=O(n) SC=O(n) only for dp vector bcz there is no stack here
}


//now most optimized with tabulation with space optimization
//space optimization
//dp[0]=0 dp[1]=1
//for dp[3] , dp[2] is previous and dp[1] is previous 2
//so again for dp[4] , dp[3] id prev and dp[2] is prev2
//so in next step current become prev and prev become prev2
//this loop continue thay
//so aama dp nu kai kam nathi juooo
// After each iteration:
// prev2 = Fib(i-1)
// prev  = Fib(i)
//
// After the loop finishes,
// prev stores Fib(n)
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int prev2=0;
    int prev=1;
    if(n == 0)
    {
    cout << 0;
    return 0;
    }
    for(int i=2;i<=n;i++)
    {
        int currenti=prev+prev2;
        prev2=prev;
        prev=currenti;
    }
// currenti stores Fib(i) for the current iteration.
// After updating:
// prev2 = Fib(i-1)
// prev  = Fib(i)
// After the loop ends,
// prev stores Fib(n).
    cout<<prev<<endl;
    return 0;
    //so this way we can make most optimized solution
    //and have done space optimization in tabulation 
    //TC=O(n) SC=O(1) 
}