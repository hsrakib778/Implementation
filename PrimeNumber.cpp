#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    bool count = false;
    for(int i=2;i<n;i++){
        if(n==2){
            cout<<"YES"<<endl;
        }
       if(n%i==0){
        count=true;
        break;
       }
    }
    if(count==1){//just(count)
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
    }
    return 0;
}