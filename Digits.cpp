#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
      int x;
      cin>>x;  
    if(x==0){
  cout<<0;
    }
    else {
        while(x>0){
            cout<<x%10<<" ";
            x/=10;
        }
        
    }
    cout<<endl;

    }
    return 0;
}