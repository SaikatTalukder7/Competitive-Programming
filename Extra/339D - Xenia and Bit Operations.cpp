#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int sz=1<<n;
    vector<int>tree(2*sz);
    for(int i=0;i<sz;i++){
        cin>>tree[sz+i];
    }
    int op=1;
    for(int len=sz/2;len>=1;len/=2){
        for(int i=len;i<2*len;i++){
            if(op==1){
                tree[i]=tree[2*i]|tree[2*i+1];
            }
            else{
                tree[i]=tree[2*i]^tree[2*i+1];
            }
        }
        op=1-op;
    }
    while(m--){
        int p,b;
        cin>>p>>b;
        int idx=sz+p-1;
        tree[idx]=b;
        op=1;
        idx/=2;
        while(idx>=1){
            if(op==1){
                tree[idx]=tree[2*idx]|tree[2*idx+1];
            }
            else{
                tree[idx]=tree[2*idx]^tree[2*idx+1];
            }
            op=1-op;
            idx/=2;
        }
        cout<<tree[1]<<'\n';
    }
    return 0;
}
