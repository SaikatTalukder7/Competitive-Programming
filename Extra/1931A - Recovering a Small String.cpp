#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x,y;
        cin>>n>>x>>y;
        map<pair<int,int>,int>mp;
        long long ans=0;
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            int rx=a%x;
            int ry=a%y;
            int nx=(x-rx)%x;
            ans+=mp[{nx,ry}];
            mp[{rx,ry}]++;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
