#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr2(n);
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
        arr2[i]=arr[i];
    }

    int left = 0;
    int right =n-1;
    while(left<=right){
        int temp;
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
    bool palindrom =true;
    for(int i=0;i<n;i++){
       if(arr2[i]!=arr[i]){
        palindrom = false;
        break;
       }
    }

    if(palindrom){  
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }

    return 0;
}