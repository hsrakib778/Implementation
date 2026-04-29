#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
   cin>>a>>b;
   bool found = false;
   int p = min(a,b);
   int q = max(a,b);
   for(int i=p;i<=q;i++){
    bool isLucky = true;
       int j;
       j =i;

      while(j>0){
        int reminder;
        reminder = j%10;
        if(reminder!=4 && reminder!=7){
            isLucky = false;
            break;
        }
        j = j/10;
      }

      if(isLucky){
        cout<<i<<" ";
        found = true;
      }
    }

    if(found!=1){
        cout<<-1<<endl;
    }
     return 0;
    }