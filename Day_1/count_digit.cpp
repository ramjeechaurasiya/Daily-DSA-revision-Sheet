#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int digit=0;
    do{
        digit++;
        n/=10;
        
    }while(n>0);
    cout<<digit<<endl;
    return 0;
}