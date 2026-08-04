#include<string>
#include <iostream>
using namespace std;
int main() {
    string str1[1000];
    string str2[1000];
    for
    int size1=str1[0].size();
    int size2=str2[0].size();
    string str3=str1[0]+str2[0];
    cout<<size1<<" "<<size2<<endl;
    cout<<str3<<endl;
    char c1=str1[0][0];
    str1[0]=str2[0][0];str2[0][0]=c1;
    cout<<str1<<" "<<str2<<endl;
    
    return 0;
}
