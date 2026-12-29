#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int idx=-1;
        for(int i=1;i<n;i++){
            if(a[i]!=a[0]){
                idx=i;
                break;
            }
        }
        if(idx==-1){
            cout<<"NO\n";
            continue;
        }
        cout<<"YES\n";
        for(int i=1;i<n;i++){
            if(a[i]!=a[0]){
                cout<<1<<" "<<i+1<<'\n';
            }
            else{
                cout<<idx+1<<" "<<i+1<<'\n';
            }
        }
    }
    return 0;
}
