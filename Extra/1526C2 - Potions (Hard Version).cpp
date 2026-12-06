#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long sum=0;
    priority_queue<int,vector<int>,greater<int>>q;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        sum+=x;
        q.push(x);
        if(sum<0){
            sum-=q.top();
            q.pop();
        }
    }
    cout<<q.size()<<endl;
    return 0;
}
