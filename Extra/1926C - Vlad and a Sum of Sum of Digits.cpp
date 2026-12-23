#include <bits/stdc++.h>
using namespace std;
int main(){
    int mx=200000;
    vector<int>pref(mx+1,0);
    for(int i=1;i<=mx;i++){
        int x=i,sum=0;
        while(x>0){
            sum+=x%10;
            x/=10;
        }
        pref[i]=pref[i-1]+sum;
    }
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<pref[n]<<'\n';
    }
    return 0;
}
