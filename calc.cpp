//we are going to use switch case in this program
#include<iostream>
using namespace std;
int main()
{   
    int choice;
    cout<<"Enter 1 for sum, 2 for substraction , 3 for multiplication , 4 for division, 5 for modulo and 6 for square" << "\n";
    cout<<"Enter your choice:-";
    cin>>choice;
    int error1= (choice>=7);
    int error2= (choice<=0);
    int error3=error1&&error2;
    if(error3)
    {cout<<"Invalid choice\n";}
    int m1,m2;
    cout<<"Enter 1st number:-";
    cin>>m1;
    cout<<"Enter 2nd number:-";
    cin>>m2;
    switch (choice)
    {
       case 1:
       cout<<(m1+m2);
       break;
       case 2:
       cout<<(m1-m2);
       break;
       case 3:
       cout<<(m1*m2);
       break;
       case 4:
       cout<<(m1/m2);
       break;
       case 5:
       cout<<(m1%m2);
       break;
       case 6:
       cout<< "square of 1st number:--" << (m1*m1) << "\n" << "square of 2nd number :-" << (m2*m2) << "\n";
       break;
       default:
       cout<<"Invalid choice";

    }

    


    return 0;
}