#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first>>a[i].second;
    }
    sort(a.begin(),a.end());
    int cur=0;
    for(int i=0;i<n;i++){
        if(a[i].second>=cur){
            cur=a[i].second;
        }
        else{
            cur=a[i].first;
        }
    }
    cout<<cur<<'\n';
    return 0;
}
