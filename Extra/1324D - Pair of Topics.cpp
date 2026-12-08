#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>a(n),b(n),c(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
        c[i]=a[i]-b[i];
    }
    sort(c.begin(),c.end());
    int l=0,r=n-1;
    long long ans=0;
    while(l<r){
        if(c[l]+c[r]>0){
            ans+=r-l;
            r--;
        }
        else{
            l++;
        }
    }
    cout<<ans<<endl;
    return 0;
}
