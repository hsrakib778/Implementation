#include<bits/stdc++.h>
using namespace std;
long long equation(int x,int n){
    long long result = 1;
      for(int i=1;i<=n;i++){
       result = result*x;
      }
      return result;
}
 int main(){
    int x,n;
    cin>>x>>n;
    long long sum =0;
    for(int i=2;i<=n;i+=2){
   sum += equation(x,i);
    }
    cout<<sum<<endl;
    return 0;
}