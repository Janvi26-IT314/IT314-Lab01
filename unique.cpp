/*Unique element in vector and array*/
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int arr[5]={1,1,9,1,1};
    vector<int>vec={100,52,100,100,100};
    int uniqueinarray=0;
    int uniqueinvector=0;
    for(int i=0;i<5;i++)
    {
        uniqueinarray = uniqueinarray ^ arr[i];
    }
    for(int i:vec)
    {
        uniqueinvector = uniqueinvector ^ i;
    }
    cout<<"Unique Element of Array :-- " << uniqueinarray <<endl;
    cout<<"Unique Element of Vector :-- " << uniqueinvector <<endl;
    //if i have only one unique element in array/vetor then it will give the unique element
    //but if i have two or more unique elements in array/vector then it will give the summation of unique elements
    return 0;
}