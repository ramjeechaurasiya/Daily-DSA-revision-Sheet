#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int largest=0;
    do{
        int digit=n%10;
        if(digit>largest){
            largest=digit;
        }
        if(largest==9){
            break;
        }
        n/=10;
    } while(n>0);
cout<<largest<<endl;
return 0;
}