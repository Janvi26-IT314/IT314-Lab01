#include <bits/stdc++.h>
using namespace std;
int main()
{
    int num1, num2;
    cin >> num1 >> num2;

    int arr1[100] = {0};
    int arr2[100] = {0};

    string str1 = to_string(num1);
    string str2 = to_string(num2);

    for(int i=0, j=0; i < str1.size() && j < 100; i++) {
        if(str1[i] == '0') {
            arr1[j] = i;
            j++;
        }
    }

    for(int i=0, j=0; i < str2.size() && j < 100; i++) {
        if(str2[i] == '0') {
            arr2[j] = i;
            j++;
        }
    }

    for(int k=0; k<100; k++) {
        if(arr1[k] != arr2[k]) {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";
    return 0;
}
