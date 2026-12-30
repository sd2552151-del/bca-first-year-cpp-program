#include<iostream>
using namespace std;
int main()
{
    int n,t1=0,t2=1,next,i;
    cout<<"enter fibonacci terms";
    cin>>n;
    cout<<"fibonacci serics is";
    for(i=1;i<=n;i++)
    {
        cout<<t1<<"  ";
        
        next=t1+t2;
        t1=t2;
        t2=next;
        
    }
        return 0;
}