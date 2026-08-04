/*

❌ Problem with this approach:
🔴 Input like 3.00005 will break your code.
Why?
Because cin >> i2; reads it as an integer: i2 = 5, not 00005, so you lose all leading zeros.

So instead of checking:

First decimal digit: '0'

You incorrectly get '5' and round up.


#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long i1;char dot='.';long long i2;
    long long ans=0;
    cin>>i1;
    cin>>i2;
    if( (i1%10) !=9)
    {   
        while(i2>=10)
        {
            i2/=10;
        }

        if(i2<5)
        {
            ans=i1;
        }else{
            ans=i1+1;
        }
        cout<<ans<<endl;

    }else{
        cout<<"GOTO Vasilisa.";
    }
    return 0;
}
    
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    size_t dot = s.find('.');          // Locate decimal point
    string a = s.substr(0, dot);       // Get the integer part
    char firstDecimal = s[dot + 1];    // First digit after the decimal

    if (a.back() == '9') {
        cout << "GOTO Vasilisa.";
    } else {
        int integerPart = stoi(a);     // Safe because a's length is guaranteed small now
        if (firstDecimal >= '5')
            cout << integerPart + 1;
        else
            cout << integerPart;
    }

    return 0;
}
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;  // SAFE input, unlike char array

    int dot = s.find('.');
    string intPart = s.substr(0, dot);

    if (intPart.back() == '9') {
        cout << "GOTO Vasilisa." << endl;
        return 0;
    }

    // Check the first digit after decimal
    if (s[dot + 1] >= '5') {
        int i = intPart.length() - 1;
        while (i >= 0 && intPart[i] == '9') {
            intPart[i] = '0';
            i--;
        }
        if (i < 0) intPart = '1' + intPart;
        else intPart[i]++;
    }

    cout << intPart << endl;
    return 0;
}
