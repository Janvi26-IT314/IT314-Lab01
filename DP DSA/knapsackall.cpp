
//see fractinal knapsack is in greedy algorithm
// 0/1 knapsack and unbounded knapsack is in DP
/*
1. Fractional Knapsack ✅
Technique: Greedy
DP? ❌ No
LeetCode? ❌ No standard direct problem.
Usually GFG ma male.

2. 0/1 Knapsack ✅
Technique: DP
Ek item ek j var lai shakai.
Take:
take = value + dp[index-1][...]

LeetCode ma exact "0/1 Knapsack" problem nathi.

Pan ena variants ghana chhe:

Partition Equal Subset Sum (416)
Target Sum (494)
Last Stone Weight II (1049)
Ones and Zeroes (474)
etc.

Aa badha internally 0/1 Knapsack pattern j chhe.

3. Unbounded Knapsack ✅
Technique: DP
Same item unlimited times lai shakai.

Take:

take = value + dp[index][...]

Exact "Unbounded Knapsack" LeetCode ma pan nathi.

Pan ena variants ghana chhe:

Coin Change (322)
Coin Change II (518)
Rod Cutting (GFG)
Minimum Coins (GFG)

Aa badha Unbounded Knapsack pattern follow kare chhe.

Summary:---
Knapsack	Technique	Exact LeetCode?
Fractional Knapsack	Greedy	❌
0/1 Knapsack	DP	❌ (but many variants)
Unbounded Knapsack	DP	❌ (but many variants)

⭐ Striver DP Playlist Mapping
0/1 Knapsack Pattern
│
├── Subset Sum
├── Partition Equal Subset Sum
├── Count Subsets
├── Target Sum
├── Last Stone Weight II
└── 0/1 Knapsack (GFG)

Unbounded Knapsack Pattern
│
├── Minimum Coins
├── Coin Change II
├── Unbounded Knapsack (GFG)
└── Rod Cutting

*/
/*
DIFFERENCE:--
Aa 3 Knapsack no complete comparison chhe. Ek var aa samji jas to kyarey confuse nai thav.

🎒 1. Fractional Knapsack (Greedy)
Problem
Given:

Weight[],Value[],Capacity W
You can take:
Whole item ✅
Half item ✅
Any fraction ✅

Goal:
Maximize total value.
Idea
Take item with maximum value/weight ratio first.

Sort by:
value / weight
Highest ratio → first.
Take
Take full item
OR
Take required fraction
Algorithm

✅ Greedy

DP?❌ No

🎒 2. 0/1 Knapsack (DP)
Problem
Given:
Weight[],Value[],Capacity W

Each item:
Take once
OR
Don't take

Cannot take same item again.

Goal:Maximum total value.

Choices:--
NonTake
↓
index-1
Take
↓
value[index] +f(index-1,capacity-weight[index])

Notice
index-1
because item finished.

Algorithm
✅ DP

Recurrence
max(take, nonTake)

🎒 3. Unbounded Knapsack (DP)
Problem
Given:Weight[],Value[],Capacity W

Each item can be taken
Unlimited times

Goal
Maximum total value.

Choices
NonTake
↓
index-1
Take
↓
value[index] +f(index,capacity-weight[index])

Notice
index
Same item can be used again.

Algorithm:--
✅ DP

Recurrence
max(take, nonTake)

SUMMARY:--

Biggest Difference
Feature	                   Fractional	      0/1	        Unbounded
Can break item?	           ✅ Yes	        ❌ No	     ❌ No
Can take same item again?  Fraction allowed	  ❌ No  	   ✅ Yes
Algorithm	               Greedy	          DP	         DP
Take	                   Fraction	          index-1	     index
Final	                   Maximum Value	  Maximum Value	 Maximum Value

DP Recurrence:--

0/1
take =value[index]+f(index-1,capacity-weight[index])

Unbounded
take =value[index]+f(index,capacity-weight[index])


Real Life Example 😄:--

Suppose
Gold Bars
Weight = 10kg
Value = ₹1000

1->Fractional knapsack
You can cut
5kg
↓
₹500
✅ Allowed

2->0/1 knapsack
Either
Take whole bar
OR
Don't take

Cannot cut.
Cannot take same bar twice.

3->Unbounded
Suppose shop has unlimited identical bars.
You can buy
10kg
10kg
10kg
...

Unlimited.

###Memory Trick ⭐

1.Fractional
Cut
↓
Greedy

2.0/1
One item
↓
One chance
↓
index-1

3.Unbounded
Unlimited
↓
Same item
↓
index

&&Problems :-----MIMP

(1)fractional knapsack greedy

(2)0/1 Pattern ✅
Subset Sum
Partition Equal Subset Sum
Count Subsets
Count Partitions
Target Sum

(3)0/1 Knapsack (next)
Unbounded Pattern ✅
Minimum Coins
Coin Change II
Unbounded Knapsack (next)
Rod Cutting (next)

🌟 One-line memory hack:--
Fractional → "Can I cut the item?" → Greedy
0/1 → "Take it once or leave it." → DP (index-1)
Unbounded → "Take it as many times as I want." → DP (index)
*/

//(1)Fractinal knapsack in Greedy 
class Solution {
public:
    double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity) {
        // Vector of pairs (ratio, index)
        vector<pair<double, int>> ratio;
        for (int i = 0; i < val.size(); i++)
            ratio.push_back({(double)val[i] / wt[i], i});

        // Sort by ratio in descending order
        sort(ratio.rbegin(), ratio.rend());

        double totalValue = 0.0;

        // Pick items greedily
        for (auto &r : ratio) {
            int i = r.second;
            if (wt[i] <= capacity) {
                totalValue += val[i];
                capacity -= wt[i];
            } else {
                totalValue += val[i] * ((double)capacity / wt[i]);
                break;
            }
        }

        // Round to 6 decimals
        return round(totalValue * 1e6) / 1e6;
    }
};

//DP19 - (2) 0/1 knapsack
/*
problem:--
You are given:
N items.
Each item has:
weight[i]
value[i]
A knapsack with capacity W.
You have to maximize the total value of the items placed inside the knapsack.
Constraint:--
Each item can be chosen at most once.
For every item, you have only two choices:
Take it (1)
Do not take it (0)
Hence the name 0/1 Knapsack.

Example:--
N = 4
weight = [1, 2, 4, 5]
value  = [5, 4, 8, 6]
W = 5
*/
//greedy not work bcz 
//suppose ex weight={3,2,5} and value={30,40,60} wt=capacity=6
//so by greedy if we take maximum first take 60 and weight is 5
//so now remaining weight to fill is 6-5=1
//now we can't take anything bcz no 1 in weight
//so by greedy ans is 60
//but if we take 3 and 2 then total is 30+40=70
//so 70>>>60 so by greedy we can't find maximum
//greedy fails here bcz no uniformity between weight and value , weight has no relation with value
//so we have to explore all possibility by recursion which dericts us to DP
//we do try all combinations with pick and nonpick

#include<bits/stdc++.h>
using namespace std;

//recursion:--
int f(int index,int weight,vector<int>&weights,vector<int>&value)
{
    if(weight<=0) return 0;
    if(index==0)
    {
        if(weights[0]<=weight)
        {
            //take it
            return value[0];
        }
        //if weights[0]>weight then don't take it
        return 0;
    }
    //notpick ma value nai levani
    int notpick=0+f(index-1,weight,weights,value);
    int pick=-1e9; //-1e9 is better than INT_MIN jethi out of bound na jay
    if(weights[index]<=weight)
    {
        //pick ma value levani
        pick=value[index]+f(index-1,weight-weights[index],weights,value);
    }
    return max(pick,notpick);
}
int main()
{
    int n;//both weight and value's size is same
    cin>>n;
    //aama kai sort nai karvana banne vector ne bcz weights[i] na related value value[i] chhe
    vector<int>weights(n);
    vector<int>value(n);
    int weight;//weight is capacity
    cin>>weight;
    for(int i=0;i<n;i++)
    {
      cin>>weights[i];
    }
    for(int i=0;i<n;i++)
    {
      cin>>value[i];
    }
    int ans=f(n-1,weight,weights,value);
    cout<<ans<<endl;
    return 0;
    //TC=O(2^n) SC=O(n)
}

//there are overlapping subproblem
//memoization top bottom
int f(int index,int weight,vector<int>&weights,vector<int>&value,vector<vector<int>>&dp)
{
    if(weight<=0) return 0;
    if(index==0)
    {
        if(weights[0]<=weight)
        {
            //take it
            return value[0];
        }
        //if weights[0]>weight then don't take it
        return 0;
    }
    if(dp[index][weight]!=-1) return dp[index][weight];
    //notpick ma value nai levani
    int notpick=0+f(index-1,weight,weights,value,dp);
    int pick=-1e9; //-1e9 is better than INT_MIN jethi out of bound na jay
    if(weights[index]<=weight)
    {
        //pick ma value levani
        pick=value[index]+f(index-1,weight-weights[index],weights,value,dp);
    }
    return dp[index][weight]=max(pick,notpick);
}
int main()
{
    int n;//both weight and value's size is same
    cin>>n;
    //aama kai sort nai karvana banne vector ne bcz weights[i] na related value value[i] chhe
    vector<int>weights(n);
    vector<int>value(n);
    int weight;//weight is capacity
    cin>>weight;
    for(int i=0;i<n;i++)
    {
      cin>>weights[i];
    }
    for(int i=0;i<n;i++)
    {
      cin>>value[i];
    }
    vector<vector<int>>dp(n,vector<int>(weight+1,-1));
    int ans=f(n-1,weight,weights,value,dp);
    cout<<ans<<endl;
    return 0;
    //TC=O(n*weight)
    //SC=O(n) for recursivr stack + O(n*weight) for dp
}

//TABULATION bottom up
int main()
{
    int n;//both weight and value's size is same
    cin>>n;
    //aama kai sort nai karvana banne vector ne bcz weights[i] na related value value[i] chhe
    vector<int>weights(n);
    vector<int>value(n);
    int weight;//weight is capacity
    cin>>weight;
    for(int i=0;i<n;i++)
    {
      cin>>weights[i];
    }
    for(int i=0;i<n;i++)
    {
      cin>>value[i];
    }
    vector<vector<int>>dp(n,vector<int>(weight+1,0));
    //aapne weight mate 0 to weight badha explore karvana
    //base case for index 0
    for(int w=0;w<=weight;w++)
    {
        if(weights[0]<=w)
        {
            dp[0][w]=value[0];
        }
    }
    //looping
    for(int i=1;i<n;i++)
    {
        for(int w=0;w<=weight;w++)
        {
           int notpick=dp[i-1][w];
           int pick=-1e9;
           if(weights[i]<=w)
           {
              pick=value[i]+dp[i-1][w-weights[i]];
           }
           dp[i][w]=max(pick,notpick);
        }
    }
    cout<<dp[n-1][weight]<<endl;
    return 0;
    //TC=O(n*weight)
    //SC=O(n*weight) for dp
}

//SPACE OPTIMIZATION-1 with 2 vector
int main()
{
    int n;//both weight and value's size is same
    cin>>n;
    //aama kai sort nai karvana banne vector ne bcz weights[i] na related value value[i] chhe
    vector<int>weights(n);
    vector<int>value(n);
    int weight;//weight is capacity
    cin>>weight;
    for(int i=0;i<n;i++)
    {
      cin>>weights[i];
    }
    for(int i=0;i<n;i++)
    {
      cin>>value[i];
    }
    vector<int>prev(weight+1,0),curr(weight+1,0);
    //aapne weight mate 0 to weight badha explore karvana
    //base case for index 0
    for(int w=0;w<=weight;w++)
    {
        if(weights[0]<=w)
        {
            prev[w]=value[0];
            curr[w]=value[0];
        }
    }
    //looping
    for(int i=1;i<n;i++)
    {
        for(int w=0;w<=weight;w++)
        {
           int notpick=prev[w];
           int pick=-1e9;
           if(weights[i]<=w)
           {
              pick=value[i]+prev[w-weights[i]];
           }
           curr[w]=max(pick,notpick);
        }
        prev=curr;
    }
    cout<<prev[weight]<<endl;
    return 0;
    //TC=O(n*weight)
    //SC=O(2*weight) = O(weight)
}

//SPACE OPTIMIZATION-2 with only 1 vector 
//something unique hereee
//To convert into one vector:
//We must iterate weight from right to left.
//Why?
//Because in 0/1 knapsack, one item can be taken only once.
//we will go right to left here
//dryrun this for understanding with 1 vector
int main()
{
    int n;//both weight and value's size is same
    cin>>n;
    //aama kai sort nai karvana banne vector ne bcz weights[i] na related value value[i] chhe
    vector<int>weights(n);
    vector<int>value(n);
    int weight;//weight is capacity
    cin>>weight;
    for(int i=0;i<n;i++)
    {
      cin>>weights[i];
    }
    for(int i=0;i<n;i++)
    {
      cin>>value[i];
    }
    vector<int>dp(weight+1,0);
    //aapne weight mate 0 to weight badha explore karvana
    //base case for index 0
    for(int w=0;w<=weight;w++)
    {
        if(weights[0]<=w)
        {
            dp[w]=value[0];
        }
    }
    //looping
    for(int i=1;i<n;i++)
    {
        for(int w=weight;w>=0;w--)
        {
           int notpick=dp[w];
           int pick=-1e9;
           if(weights[i]<=w)
           {
              pick=value[i]+dp[w-weights[i]];
           }
           dp[w]=max(pick,notpick);
        }
    }
    cout<<dp[weight]<<endl;
    return 0;
    //TC=O(n*weight)
    //SC=O(weight)
};


////DP23 - (3) Unbounded knapsack
//problem description is in the tuf problem code area
//DP-23 UNBOUNDED KNAPSACK
//in 0/1 we can take 1 item only 1 times but here in unbounded we can take 1 item multiple times
//so multiple/infinite times we can take
//infinite supplies


//RECURSION
class Solution
{
    public:
    int f(int index,int W,vector<int>&wt,vector<int>&val)
    {
        //base cases
        if(index==0)
        {
            if(wt[0]<=W)
            {
                //we can take but here with multiple times pick na
                //if val[0]=10 wt[0]=3 and W=8(still remain 8) so we can take 3 for 2 times so we(thief) can steal value 10 for 2 times
                //take 1 time W=8-3=5 take 2nd time W=5-3=2 now can't take
                //so we stole value for 2 times untill wt[0]<=W
                //so we can stole for W/wt[0] times..8/3=2 times
                return (W/wt[0])*val[0];
            }
            return 0;
        }
        //main logic
        //again pick nonpick
        int nonpick=f(index-1,W,wt,val);
        int pick=-1e9;
        if(wt[index]<=W)
        {
            pick=val[index]+f(index,W-wt[index],wt,val);
        }
        return max(pick,nonpick);
    }
    int unboundedKnapsack(vector<int>& wt, vector<int>& val, int n, int W) {
        return f(n-1,W,wt,val);
        //TC=>>>O(2^n) bcz of infinite supply of items
        //SC=>>>O(n)
        //obv TLE
       }
};

//bcz of overlapping subproblems
//MEMOIZATION top bottom
class Solution
{
    public:
    int f(int index,int W,vector<int>&wt,vector<int>&val,vector<vector<int>>&dp)
    {
        //base cases
        if(index==0)
        {
            if(wt[0]<=W)
            {
                //we can take but here with multiple times pick na
                //if val[0]=10 wt[0]=3 and W=8(still remain 8) so we can take 3 for 2 times so we(thief) can steal value 10 for 2 times
                //take 1 time W=8-3=5 take 2nd time W=5-3=2 now can't take
                //so we stole value for 2 times untill wt[0]<=W
                //so we can stole for W/wt[0] times..8/3=2 times
                return (W/wt[0])*val[0];
            }
            return 0;
        }
        //main logic
        //again pick nonpick
        if(dp[index][W]!=-1) return  dp[index][W];
        int nonpick=f(index-1,W,wt,val,dp);
        int pick=-1e9;
        if(wt[index]<=W)
        {
            pick=val[index]+f(index,W-wt[index],wt,val,dp);
        }
        return dp[index][W]=max(pick,nonpick);
    }
    int unboundedKnapsack(vector<int>& wt, vector<int>& val, int n, int W) {
        vector<vector<int>>dp(n,vector<int>(W+1,-1));
        return f(n-1,W,wt,val,dp);
        //TC=O(n*W)
        //SC=O(n) recursive stack + O(n*W) for dp vector

    }
};

//TABULATION BOTTOM UP
class Solution
{
    public:
    int unboundedKnapsack(vector<int>& wt, vector<int>& val, int n, int W) {
        vector<vector<int>>dp(n,vector<int>(W+1,0));
        //base cases
        //for every weight from 0 to w for every index 0
        for(int weight=0;weight<=W;weight++)
        {
            if(weight<=W)
            {
                dp[0][weight]=(weight/wt[0])*val[0];
            }
        }
        //looping
        for(int i=1;i<n;i++)
        {
            for(int weight=0;weight<=W;weight++)
            {
                int nonpick=dp[i-1][weight];
                int pick=-1e9;
                if(wt[i]<=weight)
                {
                    pick=val[i]+dp[i][weight-wt[i]];
                }
                dp[i][weight]=max(pick,nonpick);
            }
        }
        return dp[n-1][W];
        //TC=O(n*W) for looping
        //SC=O(n*W) for dp vector
    }
};

//NOW SPACE OPTIMIZATION-1 with 2 vector
class Solution
{
    public:
    int unboundedKnapsack(vector<int>& wt, vector<int>& val, int n, int W) {
        vector<int>prev(W+1,0),curr(W+1,0);
        //base cases
        //for every weight from 0 to w for every index 0
        for(int weight=0;weight<=W;weight++)
        {
            if(weight<=W)
            {
                prev[weight]=(weight/wt[0])*val[0];
                curr[weight]=(weight/wt[0])*val[0];
            }
        }
        //looping
        for(int i=1;i<n;i++)
        {
            for(int weight=0;weight<=W;weight++)
            {
                int nonpick=prev[weight];
                int pick=-1e9;
                if(wt[i]<=weight)
                {
                    //index nai badlvani bcz infinite supply to curr j levanu
                    pick=val[i]+curr[weight-wt[i]];
                }
                curr[weight]=max(pick,nonpick);
            }
            prev=curr;
        }
        return prev[W];
        //TC=O(n*W) for looping
        //SC=O(2*W)=O(W)
    }
};


//NOW SPACE OPTIMIZATION-2 with 1 vector
//to understand this please dryrun
class Solution
{
    public:
    int unboundedKnapsack(vector<int>& wt, vector<int>& val, int n, int W) {
        vector<int>dp(W+1,0);
        //base cases
        //for every weight from 0 to w for every index 0
        for(int weight=0;weight<=W;weight++)
        {
            if(weight<=W)
            {
                dp[weight]=(weight/wt[0])*val[0];
            }
        }
        //looping
        for(int i=1;i<n;i++)
        {
            for(int weight=0;weight<=W;weight++)
            {
                int nonpick=dp[weight];
                int pick=-1e9;
                if(wt[i]<=weight)
                {
                    //index nai badlvani bcz infinite supply to curr j levanu
                    pick=val[i]+dp[weight-wt[i]];
                }
                dp[weight]=max(pick,nonpick);
            }
        }
        return dp[W];
        //TC=O(n*W) for looping
        //SC=O(W)
    }
};
