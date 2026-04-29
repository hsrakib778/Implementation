#include<bits/stdc++.h>
using namespace std;
int sum(int a,int b){
    int add =0 ;
    add = a+b;
    return add;
}
int main(){
    int a,b;// it works fine 
    cin>>a>>b;
    int result = sum(a,b);
    cout<<result;
    return 0;
}