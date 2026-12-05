#include <bits/stdc++.h>
using namespace std;
void saikat(){
    int n,x,all=0;
    cin>>n;
    int cnt[128]={};
    for(int i=0;i<n;i++){
        cin>>x;
        cnt[x]++;
        all|=x;
    }
    int ans=0;
    for(int b=0;b<7;b++){
        if(!(all&(1<<b))){
            continue;
        }
        int c=0,p=0;
        for(int i=0;i<128;i++){
            if(cnt[i] && (i&(1<<b))){
                c+=cnt[i];
                p|=i;
            }
        }
        int need=(all>>(b+1))&~(p>>(b+1));
        int dp[128];
        fill(dp,dp+128,n+1);
        dp[0]=0;
        for(int i=0;i<128;i++){
            if(cnt[i]==0 || (i&(1<<b))){
                continue;
            }
            int v=(i>>(b+1))&need;
            for(int j=0;j<128;j++){
                dp[j|v]=min(dp[j|v],dp[j]+1);
            }
        }
        ans=max(ans,n-c-dp[need]);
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
