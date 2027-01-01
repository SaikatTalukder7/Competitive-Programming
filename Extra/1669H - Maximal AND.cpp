#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long k;
        cin>>n>>k;
        vector<int>cnt(31,0);
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            for(int j=0;j<=30;j++){
                if((x>>j)&1){
                    cnt[j]++;
                }
            }
        }
        long long ans=0;
        for(int j=30;j>=0;j--){
            int need=n-cnt[j];
            if(need<=k){
                k-=need;
                ans+=(1LL<<j);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
