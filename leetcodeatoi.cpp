//    #include<iostream>
//    #include<cstdlib>
//    #include<string>
//    using namespace std;
//     int myAtoi(string s) {
//         int n=s.size();int ans=0;
//         int t=1;
//         const char *str=s;
//         for(int i=0;i<n;i++)
//         {   
//             if(s[i]>= '0' && s[i]<= '9')
//             {   
//                 //int t2=atoi(*str);
//                 ans= ans + (t2*t);
//                 t=t*10;
//                 cout<<ans<<endl;
//                 continue;
//             }
//             else if(s[i]>='a'&& s[i]<='z')
//             {break;}
//             else if(s[i]==' ')
//             {break;}
//         }
//         for(int i=0;i<n;i++)
//         {
//             if(s[i]=='-')
//             {ans= ans*(-1);}
//         }
//         return ans;
        
//     }
//     int main()
//     {  string s;
//        cin>>s;
//        int ans= myAtoi(s);
//        cout<<ans<<endl;
//        return 0;
//     }
    