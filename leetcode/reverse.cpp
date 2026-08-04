#include<iostream>
#include<string>
using namespace std;
string reversePrefix(string word, char ch) {
    int t= 0;
    for(int i=0;i<word.size();i++)
    {
        if(word[i]==ch)
        {
           break; //here i use break bcz if i will put logic 
           //here then it will for loop into for loop so it 
           //will be O(n^2) time complexity
        }
        t++;
    }
    if(t == word.size()) return word;
    int start=0,end=t;
    while(start<end)
    {
        swap(word[start],word[end]);
        start++;end--;
    }
    return word;
}
int main()
{
    string s1="janvi";
    char ch='z';
    string ans=reversePrefix(s1,ch);
    cout<<ans;
    return 0;
}