#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,c=1;
        string s;
        cin>>n>>s;
        for(int i=1;i<n;i++){
            if(s[i]!=s[0]){
                break;
            }
            c++;
        }
        cout<<c<<endl;
    }
    return 0;
}
