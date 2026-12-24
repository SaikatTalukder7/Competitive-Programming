#include <bits/stdc++.h>
using namespace std;
void saikat(){
    int a,d,l,r,k;
    cin>>a>>d>>l>>r>>k;
    int cur=a;
    for(int i=1;i<=k;i++){
        if(cur>=l && cur<=r){
            cur=r+1;
        }
        if(i==k){
            cout<<cur<<endl;
        }
        else{
            cur+=d;
        }
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        saikat();
    }
    return 0;
}
