#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<pair<string,int>>rounds(n);
    map<string,int>final_score;
    for(int i=0;i<n;i++){
        cin>>rounds[i].first>>rounds[i].second;
        final_score[rounds[i].first]+=rounds[i].second;
    }
    int mx=INT_MIN;
    for(auto &p:final_score){
        mx=max(mx,p.second);
    }
    map<string,int>cur_score;
    for(int i=0;i<n;i++){
        string name=rounds[i].first;
        int score=rounds[i].second;
        cur_score[name]+=score;
        if(final_score[name]==mx && cur_score[name]>=mx){
            cout<<name<<'\n';
            return 0;
        }
    }
    return 0;
}
