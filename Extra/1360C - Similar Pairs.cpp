#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,odd=0,even=0;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]%2==0){
                even++;
            }
            else{
                odd++;
            }
        }
        bool ok=false;
        if(odd%2==0 && even%2==0){
            ok=true;
        }
        else{
            sort(a.begin(),a.end());
            for(int i=1;i<n;i++){
                if(a[i]-a[i-1]==1){
                    ok=true;
                    break;
                }
            }
        }
        if(ok){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
