#include<bits/stdc++.h>
using namespace std;
int main()
{
    int N,a,b;
    cin>>N>>a>>b;
    int addition = 0;
    for(int i=1;i<=N;i++){
        int j=i;
        int reminder;
        int sum =0;
        while(j>0){
      reminder = j%10;
       sum = sum + reminder;
       j = j/10;
        }
        if(sum >=a && sum <=b){
            addition = addition +i;
        }
    }
    cout<<addition<<endl;
    return 0;
}