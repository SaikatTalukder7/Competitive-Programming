#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void saikat(){
    int n;
    cin >> n;

    vector<long long> a(n);
    for(int i=0; i<n; i++){
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    vector<pair<long long, int>> groups;
    for(int i=0; i<n; ){
        int j=i;
        for(; j<n && a[j]==a[i]; j++){
        }
        groups.push_back({a[i], j-i});
        i=j;
    }

    long long sets=0;
    long long prev_val=-1;
    int prev_cnt=0;

    for(int i=0; i<(int)groups.size(); i++){
        long long val=groups[i].first;
        int cnt=groups[i].second;

        if(val!=prev_val+1){
            sets+=cnt;
        }
        else if(cnt>prev_cnt){
            sets+=(cnt-prev_cnt);
        }

        prev_val=val;
        prev_cnt=cnt;
    }

    cout << sets << "\n";
}

int main(){
    int t;
    cin >> t;
    for(int tc=0; tc<t; tc++){
        saikat();
    }

    return 0;
}
