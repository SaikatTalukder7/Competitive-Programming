#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>a(n);
        long long x=0,y=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(i%2==0){
                x=__gcd(x,a[i]);
            }
            else{
                y=__gcd(y,a[i]);
            }
        }
        bool ok1=true,ok2=true;
        for(int i=0;i<n;i++){
            if(i%2==0 && a[i]%y==0){
                ok2=false;
            }
            if(i%2==1 && a[i]%x==0){
                ok1=false;
            }
        }
        if(ok1){
            cout<<x<<endl;
        }
        else if(ok2){
            cout<<y<<endl;
        }
        else{
            cout<<0<<endl;
        }
    }
    return 0;
}
