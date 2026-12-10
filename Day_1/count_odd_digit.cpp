#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0;
    do{
        int  digit=n%10;
        n/=10;
        if(digit%2!=0){
            count++;
        }

    }while(n>0);
    cout<<count<<endl;
    return 0;
}