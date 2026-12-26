#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>pref(n+1,0);
        long long ans=0;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            pref[i]=pref[i-1];
            if(x<i){
                if(x-1>=1){
                    ans+=pref[x-1];
                }
                pref[i]++;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
