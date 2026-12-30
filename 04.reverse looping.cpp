#include<iostream>
using namespace std;
int main()
{
    int n,reverse=0;
    cout<<"enter a number";
    cin>>n;
    while(n!=0)
   { reverse=reverse*10;
    reverse=reverse+n%10;
    n=n/10;}
    cout<<"reverse"<<reverse;
    return 0;
}