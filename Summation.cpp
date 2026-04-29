#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long  sum = 0;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        sum = sum+arr[i];
    }
    cout<<abs(sum)<<endl;
    return 0;
}