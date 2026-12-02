#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size(),l=0,ans=n+1;
        int cnt[4]={};
        for(int r=0;r<n;r++){
            cnt[s[r]-'0']++;
            while(cnt[1]>0 && cnt[2]>0 && cnt[3]>0){
                ans=min(ans,r-l+1);
                cnt[s[l]-'0']--;
                l++;
            }
        }
        if(ans==n+1){
            cout<<0<<endl;
        }
        else{
            cout<<ans<<endl;
        }
    }
    return 0;
}
