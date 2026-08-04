#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
class student{
   public:
    int age;string fname;string lname;int standard;
    
    
    void print(){
         
         cout<<age<<endl;
         cout<<fname<<endl;
         cout<<lname<<endl;
         cout<<standard<<endl;
     }
    
};

int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */  
    cin.ignore();
    int sta;cin>>sta;
    int n1;cin>>n1;
    string fn;getline(cin,fn);
    string ln;getline(cin,ln);
    
    
    student stu;
    stu.age=n1;
    stu.fname=fn;
    stu.lname=ln;
    stu.standard=sta;
    stu.print();
    return 0;
}
