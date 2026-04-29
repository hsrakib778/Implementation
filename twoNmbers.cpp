#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y;
    double value=(double)x/y;
   cout<<"floor "<<x<<" / "<<y<<" = "<<floor(value)<<endl;
   cout<<"ceil "<<x<<" / "<<y<<" = "<<ceil(value)<<endl;
    cout<<"round "<<x<<" / "<<y<<" = "<<round(value)<<endl;

    return 0;
}