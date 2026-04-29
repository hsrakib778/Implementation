#include<bits/stdc++.h>
using namespace std;
int GCD(int a,int b){
    int gcd;
    for(int i=1;i<=min(a,b);i++){
        if(a%i==0 && b%i==0){
       gcd =i;
        }
    }
    return gcd;
}
int main(){
    int a,b;
    cin>>a>>b;
    int result = GCD(a,b);
    cout<<result<<endl;
    return 0;
}