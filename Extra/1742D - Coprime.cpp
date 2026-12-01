#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int pos[1001]={};
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            pos[x]=i;
        }
        int ans=-1;
        for(int i=1;i<=1000;i++){
            if(pos[i]==0){
                continue;
            }
            for(int j=i;j<=1000;j++){
                if(pos[j]!=0 && __gcd(i,j)==1){
                    ans=max(ans,pos[i]+pos[j]);
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
