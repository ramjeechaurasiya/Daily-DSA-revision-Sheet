#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int num=0;
    do{
        int digit=n%10;
        num=num*10+digit;
        n/=10;

    }while(n>0);
    cout<<num<<endl;
    return 0;
}