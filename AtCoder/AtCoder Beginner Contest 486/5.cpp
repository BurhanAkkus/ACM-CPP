#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

using Edge = tuple<int,int,int>;//  weight, origin, destination

array<Edge,MAX_N> edges;
array<ll,MAX_N> maxWalk;

unordered_map<int,ll> geciciMaxWalk;
void solve(){   
    ll n,m;
    cin >> n >> m;
    rep(i,0,n,1){
        rep(j,0,4,1){
            maxWalk[i] = 0;
        }
    }
    rep(i,0,m,1){
        int origin,destination,weight;
        cin >> origin >> destination >> weight;
        edges[i] = Edge{weight,origin - 1,destination - 1};
    }
    sort(edges.begin(),edges.begin() + m);

    ll r{m-1},l{m-1};
    while(r >= 0){
        while(l >= 0 && get<0>(edges[l]) == get<0>(edges[r])){
            l--;
        }
        rep(i,l + 1,r + 1,1){
            auto& [weight,origin,destination]{edges[i]};
            geciciMaxWalk[origin] = max(geciciMaxWalk[origin],maxWalk[destination] + weight);
            geciciMaxWalk[destination] = max(geciciMaxWalk[destination],maxWalk[origin] + weight);
        }
        for(auto [origin,maxWalkThisRound]: geciciMaxWalk){
            maxWalk[origin] = max(maxWalk[origin],maxWalkThisRound);
        }
        geciciMaxWalk.clear();
        r = l;
    }

    ll ans{0};
    rep(i,0,n,1){
        ans = max(ans,maxWalk[i]);
    }
    cout << ans << "\n";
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