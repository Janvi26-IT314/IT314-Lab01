#include<iostream>
using namespace std;
int main()
{

   int n;
   cin>>n;
   cout<<"right side half pattern"<<"\n";
   for(int i=1;i<=n;i++)
   {
      for(int j=0;j<i;j++)
      {
        cout<<'*'<<" ";
      }
      cout<<"\n";
   }
   cout<<"\n"<<"\n";
   cout<<"Inverted right side half pattern"<<"\n";
   for(int i=1;i<=n;i++)
   {
      for(int j=n;j>=i;j--)
      {
        cout<<'*'<<" ";
      }
      cout<<"\n";
   }
   cout<<"\n"<<"\n";
   cout<<"left side half pattern"<<"\n";
   for(int i=1;i<=n;i++)
   {
      for(int k=n-i;k>0;k--)
      {cout<<"  ";}
      for(int j=0;j<i;j++)
      {
         cout<<"*"<<" ";
      }cout<<"\n";
   }
   cout<<"\n\n";
   cout<<"Inverted Left side half pattern"<<"\n";
   for(int i=1;i<=n;i++)
   {  
      for(int k=1;k<i;k++)
      {
         cout<<"  ";
      }
      for(int j=0;j<=n-i;j++)
      {
         cout<<"*"<<" ";
      }
      cout<<"\n";
   }
   cout<<"full star Pattern"<<"\n";
   for(int i=1;i<=n;i++)
   {
     for(int k=i;k<n;k++)
     {
        cout<<" ";
     }
     for(int j=0;j<i;j++)
     {
        cout<<'*'<<" ";
     }
     cout<<"\n";
   }
   cout<<"\n"<<"\n";
   cout<<"Inverted Full star pattern"<<"\n";
   for(int i=1;i<=n;i++)
   {  
      for(int k=1;k<i;k++)
      {
         cout<<"  ";
      }
      for(int j=0;j<=n-i;j++)
      {
         cout<<" *  ";
      }
      cout<<"\n";
   }
    cout<<"\n"<<"\n";
   /*
   1
   2 2
   3 3 3
   */
   for(int i=1;i<=n;i++)
   {   
      for(int j=0;j<i;j++)
      {
         cout<<i<<" ";
      }
      cout<<endl;
   }cout<<"\n\n";
   /*
   10
   11 11
   12 12 12
   */
   int num2=10;
   for(int i=1;i<=n;i++)
   {   
      for(int j=0;j<i;j++)
      {
         cout<<num2<<" ";
      }
      num2=num2+1;cout<<endl;
   }
   cout<<"\n\n";
   /*
   A
   B B
   C C C
   */
   char c='A';
   for(int i=1;i<=n;i++)
   {
       for(int j=0;j<i;j++)
       {
         cout<<c<<" ";
       }  
       c++;cout<<endl;   
   }
   cout<<"\n\n";
   /*
   1
   1 2
   1 2 3
   */
   for(int i=1;i<=n;i++)
   {
      for(int j=0;j<i;j++)
      { 
        cout<<j+1<<" "; 
      }cout<<endl;
   }
   cout<<"\n\n";
   //with increasing number in traingle
   //called as floyd's traingle pattern
   /*
   1
   2 3
   4 5 6
   */
   for(int i=1;i<=n;i++)
   {   
      for(int j=0,n2=i;j<i;j++,n2++)
      {
         cout<<n2<<" ";
      }
      cout<<endl;
   }
   cout<<"\n\n";
   /*
   4
   5 6
   7 8 9
   */
   int num3=4;
   for(int i=1;i<=n;i++)
   {   
      for(int j=0;j<i;j++,num3++)
      {
         cout<<num3<<" ";
      }
      cout<<endl;
   }
   cout<<"\n\n";
   /*
   A
   B C
   D E F
   */
   //with increasing character in traingle
   char ch3='A';
   for(int i=1;i<=n;i++)
   {   
      for(int j=0;j<i;j++,ch3++)
      {
         cout<<ch3<<" ";
      }
      cout<<endl;
   }
   cout<<"\n\n";
   /*
   Q 
   R S
   T U V
   */
   char ch4='Q';
   for(int i=1;i<=n;i++)
   {   
      for(int j=0;j<i;j++,ch4++)
      {
         cout<<ch4<<" ";
      }
      cout<<endl;
   }
   cout<<"\n\n";
   /*
   1
   2 1
   3 2 1
   4 3 2 1
   */
   for(int i=1;i<=n;i++)
   {
     for(int j=0,k=i;j<i;j++,k--)
     {
        cout<<k<<" ";
     }cout<<"\n";
   }cout<<"\n\n";
   /*
   A
   B A
   C B A
   D C B A
   E D C B A
   */
   for(int i=1,c2=65;i<=n;i++,c2++)
   {
      for(int j=0,c3=c2;j<i;j++,c3--)
      {
           c=(char)c3;
           cout<<c<<" ";
      }cout<<endl;
   }
   cout<<"\n\n";
   /*
   1 1 1 1
     2 2 2
       3 3
         4   for n=4
   */
   for(int i=1;i<=n;i++)
   {
      for(int k=1;k<i;k++)
      {
         cout<<"  ";
      }
      for(int j=n;j>=i;j--)
      {
          cout<<i<<" ";
      }cout<<endl;
   }cout<<"\n\n";
   /*
   A A A A
     B B B
       C C
         D
   */
   for(int i=1,m5=65;i<=n;i++,m5++)
   {
      for(int k=1;k<i;k++)
      {
         cout<<"  ";
      }
      for(int j=n;j>=i;j--)
      {   c=(char)m5;
          cout<<c<<" ";
      }cout<<endl;
   }
   //pyramid pattern
   /*
           1
         1 2 1
       1 2 3 2 1
     1 2 3 4 3 2 1 
   */
   for(int i=1;i<=n;i++)
   {
      for(int s=n-i;s>0;s--)
      {cout<<"  ";}
      for(int j=1,l=1;j<i;j++,l++)
      {cout<<l<<" ";}
      cout<<i<<" ";
      for(int j=1,k=i-1;j<i;j++,k--)
      {
          cout<<k<<" ";
      }
      cout<<endl;
   }
   //or program
   for(int i=1;i<=n;i++)
   {
      for(int k=n-i;k>0;k--)
      {cout<<"  ";}
      for(int j=0,s=1;j<i;j++,s++)
      {
          cout<<s<<" ";
      }
      for(int j=1,s=i-1;j<i;j++,s--)
      {
        cout<<s<<" ";
      }cout<<endl;
   }
   cout<<"\n\n";
   /*
   * * * *
   * * * *
   * * * *
   * * * *
   */
   //square pattern
   for(int i=1;i<=n;i++)
   {
    for(int j=1;j<=n;j++)
    {cout<<'*'<<" ";}
    cout<<"\n";
   }
   cout<<"\n\n";
   //square 1234
   /*
   1 2 3 4
   1 2 3 4
   1 2 3 4
   1 2 3 4
   */
   for(int i=1;i<=n;i++)
   {
      for(int j=1;j<=n;j++)
      {
         cout<<j<<" ";
      }
      cout<<"\n";
   }
   //square ABCD
   /*
   A B C D E F G H I J
   A B C D E F G H I J
   A B C D E F G H I J
   A B C D E F G H I J  for n=4
   */
   char ch;cin>>ch;
   for(char i=1;i<=n;i++)
   {
      for(char j='A';j<=ch;j++)
      {
         cout<<j<<" ";
      }
      cout<<"\n";
   }
   /* or program
    for(int i=1;i<n;i++)
    { 
        char ch='A';
        for(int j=1;j<=n;j++,ch++)
        { cout<<ch<<" ";
        }
        cout<<"\n";
    }
   */
   cout<<"\n\n";
   ////square abcd
   /*
   a b c d e f g h
   a b c d e f g h
   a b c d e f g h
   a b c d e f g h  for n=4
   */
   char ch2;cin>>ch2;
   for(char i=1;i<=n;i++)
   {
      for(char j='a';j<=ch2;j++)
      {
         cout<<j<<" ";
      }
      cout<<"\n";
   }
   cout<<"\n\n";
   /*or program
    for(int i=1;i<n;i++)
    { 
        char ch2='a';
        for(int j=1;j<=n;j++,ch2++)
        { cout<<ch2<<" ";
        }
        cout<<"\n";
    }
   */
   //another square
   /*
   1 2 3 4 
   2 3 4 
   3 4 
   4            for n=4
   */
   for(int i=1;i<=n;i++)
   {  for(int j=i;j<=n;j++)
      {
      cout<<j<<" ";
      }
      cout<<endl;
      
   }
   cout<<"\n"<<"\n";
   //square with increasing number
   /*
   5 6 7 8
   9 10 11 12
   13 14 15 16
   17 18 19 20
   */
   int num=5;   //or num=2/3/8/ whatever we can start with any number
   for(int i=1;i<=n;i++)
   {
     for(int j=1;j<=n;j++,num++)
     {
      cout<<num<<" ";
     }cout<<"\n";
   }cout<<"After pattern value of num:--"<<num<<"\n";cout<<"\n"<<"\n";
   //square with increasing ABCD
   /*
   J K L M
   N O P Q
   R S T U
   V W X Y
   */
   char i2='J';   //or i2=S/K/L whatever we can start with any number
   for(int i=1;i<=n;i++)
   {
     for(int j=1;j<=n;j++,i2++)
     {
      cout<<i2<<" ";
     }cout<<"\n";
   }cout<<"After pattern value of i2:--"<<i2<<"\n";cout<<"\n"<<"\n";
   //increasing abcd
   /*
   l m n o
   p q r s
   t u v w
   x y z {     bcz in asscii table there is { after z.
   */
   char i3='l';   //or i2=s/k/l whatever we can start with any number
   for(int i=1;i<=n;i++)
   {
     for(int j=1;j<=n;j++,i3++)
     {
      cout<<i3<<" ";
     }cout<<"\n";
   }cout<<"After pattern value of i3:--"<<i3<<"\n";cout<<"\n"<<"\n";
   
   //hollow diomond pattern
   /*
           *
        *     *
      *          *
    *              *
      *          *
        *     *
           *
   */
   for(int i=0;i<n;i++)
   {
      for(int k=n-i;k>1;k--)
      {cout<<" ";}
      cout<<"*";
      if(i!=0)
      {
      for(int k=0;k<2*i-1;k++)
      {cout<<" ";}
      cout<<"*";
      }
      cout<<endl;
   }
   for(int i=0;i<n-1;i++)
   {  
      for(int j=0;j<i+1;j++)
      {
         cout<<" ";
      }
      cout<<"*";
      if(i!=n-2)
      {  for(int j=0;j<2*(n-i)-5;j++)
      {
         cout<<" ";
      }
         cout<<"*";
      }
      cout<<endl;
   }
   //butterfly pattern
   /*
   for n=4
    *             *
    * *         * * 
    * * *     * * *
    * * * * * * * *
    * * * * * * * *
    * * *     * * *
    * *         * *
    *             *   
    
for n=6
*                     *
* *                 * * 
* * *             * * *
* * * *         * * * *
* * * * *     * * * * *
* * * * * * * * * * * *
* * * * * * * * * * * *
* * * * *     * * * * *
* * * *         * * * *
* * *             * * *
* *                 * *
*                     *
   */
   for(int i=1;i<=n;i++)
   {  for(int j=0;j<i;j++)
      {cout<<"*"<<" ";}
      if(i!=n){
      for(int k=0;k<2*(n-i);k++){cout<<"  ";}
      }
      for(int j=0;j<i;j++)
      {cout<<"*"<<" ";}
      cout<<endl;
   } 
   for(int i=1;i<=n;i++)
   {  for(int j=0;j<=n-i;j++)
      {cout<<"*"<<" ";}
      if(i!=1){
      for(int k=1;k<=2*(i-1);k++)
      {cout<<"  ";}
      }
      for(int j=0;j<=n-i;j++)
      {cout<<"*"<<" ";}
      cout<<endl;
   }
   cout<<endl;
   return 0;
}
