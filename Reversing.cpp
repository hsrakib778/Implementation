#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
      cin>>arr[i];
    }
    int left = 0;
    int right = n-1;

    while(left<=right){
    
        int temp;
        temp = arr[left];   
        arr[left] = arr[right];
        arr[right]= temp;

        left++;
        right--;
    }
    for(int j=0;j<n;j++){
        cout<<arr[j]<<" ";
    }

    return 0;
}