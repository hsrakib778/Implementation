#include<bits/stdc++.h>
using namespace std;

bool odd(int a){
if(a%2!=0){ 
  return true;
}
}

bool palindrom(int a){
  int temp = a; 
int sum=0;
int reminder;
while(temp!=0){
reminder = temp%10;
sum =sum*10+reminder;
temp =temp/10;
}

if(temp ==sum){
     return true;
 }
}
int main(){
  int n;
  cin>>n;
  bool result1 =odd(n);
  int x;
   bitset<8>x(n);
  bool result2 = palindrom(x);
  if(result1==result2){
    cout<<"YES"<<endl;
  }
  else {
    cout<<"NOT"<<endl;
  }
  return 0;
}