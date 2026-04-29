#include<bits/stdc++.h>
using namespace std;
int main(){
    
        int x,y;
        while(cin>>x>>y){
     if(x<=0||y<=0){
        return 0;
     }
        int sum=0;
        int start =min(x,y);
        int end = max(x,y);
        for(int i=start;i<=end;i++){
            cout<<i<<" ";
            sum = sum+i;
        }
        cout<<"sum ="<<sum<<endl;
    }
        
    return 0;
}