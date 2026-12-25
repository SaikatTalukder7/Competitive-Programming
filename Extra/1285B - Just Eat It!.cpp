#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        bool ok=true;
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
            if(sum<=0){
                ok=false;
                break;
            }
        }
        sum=0;
        for(int i=n-1;i>=0;i--){
            sum+=a[i];
            if(sum<=0){
                ok=false;
                break;
            }
        }
        if(ok){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
    }
    return 0;
}
