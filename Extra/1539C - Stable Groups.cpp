#include <bits/stdc++.h>
using namespace std;
int main(){
    long long n,k,x;
    cin>>n>>k>>x;
    vector<long long>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    vector<long long>gaps;
    for(int i=1;i<n;i++){
        long long d=a[i]-a[i-1];
        if(d>x){
            gaps.push_back((d-1)/x);
        }
    }
    sort(gaps.begin(),gaps.end());
    long long ans=gaps.size()+1;
    for(int i=0;i<gaps.size();i++){
        if(k>=gaps[i]){
            k-=gaps[i];
            ans--;
        }
        else{
            break;
        }
    }
    cout<<ans<<endl;
    return 0;
}
