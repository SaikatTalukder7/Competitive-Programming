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
    while(!mp.empty()){
        auto it=mp.begin();
        long long x=it->first;
        long long c=it->second;
        mp.erase(it);
        if(c>1){
            long long extra=c-1;
            ans+=extra;
            long long p=x&(-x);
            mp[x+p]+=extra;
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
