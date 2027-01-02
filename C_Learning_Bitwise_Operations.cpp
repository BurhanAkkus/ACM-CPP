#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<ll,MAX_N> a;
void solve(){  
    ll n,k;
    cin >> n >> k;
    rep(i,0,n,1){
        cin >> a[i];
    }
    sort(a.begin(), a.begin() + n);
    vector<vector<int>> validLists(1);
    rep(i,0,n,1){
        validLists[0].push_back(a[i]);
    }
    for(ll currentBit{20}; currentBit >= 0; --currentBit){
        vector<vector<int>> nextBitValids;
        for(auto& thisList : validLists){
            array<vector<int>,2> nexts;// 0 is zeroes, 1 is ones.
            for(auto element:thisList){
                // if currentBit of element is 1 add it to ones.
                // else add it to zeroes.
                nexts[(element >> currentBit) & 1].push_back(element);
            }
            for(int i = 0 ; i < 2; ++i){
                if(nexts[i].size() >= k){
                    nextBitValids.emplace_back(nexts[i]);
                }
            }
        }
        // if no list is valid -> ignore this bit.
        // if there is at least 1, tke it and continue.
        if(nextBitValids.size() != 0){
            validLists = nextBitValids;
        }
    }
    ll orAns{0},andAns{LLONG_MAX};
    for(int i = 0; i < validLists[0].size();++i){
        orAns |= validLists[0][i];
        andAns &= validLists[0][i];
    }
    cout << orAns - andAns << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t=1;
    cin >> t;
    while(t--){
        solve();
    }
}