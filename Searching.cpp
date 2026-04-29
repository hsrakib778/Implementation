#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int found = -1;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int x;
    cin>>x;
    for(int j=0;j<n;j++){
        if(arr[j]==x){
            found = j;
            break;
        }
    }
    if(found==-1){
        cout<<-1<<endl;
    }
    else{
        cout<<found<<endl;
    }
    return 0;
}