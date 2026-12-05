#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long x,k;
        cin>>x>>k;
        long long mn=k+k/2;
        long long mx=3*k-k/2;
        if(x>=mn && x<=mx){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
