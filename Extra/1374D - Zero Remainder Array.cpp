#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long k;
        cin>>n>>k;
        map<long long,long long>mp;
        long long ans=0;
        for(int i=0;i<n;i++){
            long long a;
            cin>>a;
            long long rem=a%k;
            if(rem!=0){
                long long need=k-rem;
                mp[need]++;
                long long cur=need+(mp[need]-1)*k;
                ans=max(ans,cur+1);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
