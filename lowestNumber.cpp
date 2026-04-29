#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
       cin>>arr[i];
    }
 
    int mini = arr[0];
    int index =0;
    int i;
    for( i=0;i<n;i++){
        if(arr[i]<mini){
            mini = arr[i];
            index =i;
        }
    }
    cout<<mini<<" "<<index+1<<endl;
    return 0;
}