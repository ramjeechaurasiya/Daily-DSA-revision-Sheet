#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum=0;
    do{
        int digit=n%10;
        sum+=digit;
        n/=10;
    }while(n>0);
    cout<<sum<<endl;
    return 0;
}
