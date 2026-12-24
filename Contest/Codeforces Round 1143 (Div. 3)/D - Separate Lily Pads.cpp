#include <bits/stdc++.h>
using namespace std;
void saikat(){
    int n;
    cin>>n;
    map<long long,long long>mp;
    for(int i=0;i<n;i++){
        long long x;
        cin>>x;
        mp[x]++;
    }
    long long ans=0;
    for(auto it=mp.begin();it!=mp.end();it++){
        long long x=it->first;
        long long c=it->second;
        if(c>1){
            long long extra=c-1;
            ans+=extra;
            long long nxt=x+(x&(-x));
            mp[nxt]+=extra;
        }
    }
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        saikat();
    }
    return 0;
}
