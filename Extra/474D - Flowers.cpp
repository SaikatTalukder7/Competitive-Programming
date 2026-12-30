#include <bits/stdc++.h>
using namespace std;
const long long MOD=1e9+7;
int main(){
    int t,k;
    cin>>t>>k;
    int mx=100000;
    vector<long long>dp(mx+1,0),pref(mx+1,0);
    dp[0]=1;
    for(int i=1;i<=mx;i++){
        dp[i]=dp[i-1];
        if(i>=k){
            dp[i]=(dp[i]+dp[i-k])%MOD;
        }
        pref[i]=(pref[i-1]+dp[i])%MOD;
    }
    while(t--){
        int a,b;
        cin>>a>>b;
        long long ans=(pref[b]-pref[a-1]+MOD)%MOD;
        cout<<ans<<'\n';
    }
    return 0;
}
