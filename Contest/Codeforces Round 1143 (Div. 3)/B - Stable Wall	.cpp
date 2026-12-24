#include <bits/stdc++.h>
using namespace std;
void saikat(){
    int n,m;
    cin>>n>>m;
    vector<pair<int,string>>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].second;
        int c=0;
        for(int j=0;j<m;j++){
            if(v[i].second[j]=='#'){
                c++;
            }
        }
        v[i].first=c;
    }
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    bool ok=true;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<m;j++){
            if(v[i+1].second[j]=='#' && v[i].second[j]=='.'){
                ok=false;
                break;
            }
        }
        if(!ok){
            break;
        }
    }
    if(ok){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        saikat();
    }
    return 0;
}
