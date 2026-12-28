#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string x;
        cin>>x;
        string a="",b="";
        bool flag=false;
        for(int i=0;i<n;i++){
            if(!flag){
                if(x[i]=='0'){
                    a+='0';
                    b+='0';
                }
                else if(x[i]=='2'){
                    a+='1';
                    b+='1';
                }
                else{
                    a+='1';
                    b+='0';
                    flag=true;
                }
            }
            else{
                a+='0';
                b+=x[i];
            }
        }
        cout<<a<<'\n'<<b<<'\n';
    }
    return 0;
}
