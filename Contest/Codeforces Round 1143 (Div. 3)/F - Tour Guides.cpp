#include <bits/stdc++.h>
using namespace std;
void saikat(){
    int n;
    cin>>n;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    vector<int>dp(n+1,0);
    vector<int>first(n+1,n+1);
    first[0]=0;
    for(int i=1;i<=n;i++){
        if(dp[i-1]>dp[i]){
            dp[i]=dp[i-1];
        }
        if(first[dp[i]]>i){
            first[dp[i]]=i;
        }
        if(a[i]<=n){
            int k=dp[i-1];
            int l=max(first[k]+1,i-a[i]+1);
            if(l<=i){
                int r=l+a[i]-1;
                if(r<=n){
                    if(k+1>dp[r]){
                        dp[r]=k+1;
                        if(first[k+1]>r){
                            first[k+1]=r;
                        }
                    }
                }
            }
            if(i>=a[i]){
                int val=dp[i-a[i]]+1;
                if(val>dp[i]){
                    dp[i]=val;
                    if(first[val]>i){
                        first[val]=i;
                    }
                }
            }
        }
    }
    cout<<dp[n]<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        saikat();
    }
    return 0;
}
