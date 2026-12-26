#include <bits/stdc++.h>
#include <atcoder/lazysegtree>
using namespace std;
using namespace atcoder;

#define ll long long

using S = pair<ll,int>;   // node value: {min value, index of its first appearance}
using F = ll;             // pending update: "add f"
S op(S a, S b) {                       // smaller value wins; on a tie, the larger (rightmost) index wins
    if (a.first != b.first) return a.first < b.first ? a : b;
    return a.second > b.second ? a : b;
}
S e() { return {LLONG_MAX, -1}; }      // identity: op(x, e()) == x (index -1 loses every tie)
S mapping(F f, S x) { return x.first == LLONG_MAX ? x : S{x.first + f, x.second}; } // add f to the value, keep the index
F composition(F f, F g) { return f + g; }                    // f applied after g
F id() { return 0; }                                         // "no update"
using Tree = lazy_segtree<S, op, e, F, mapping, composition, id>;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 500005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))


array<ll,MAX_N> a;
unordered_map<ll,vector<int>> indices;

ll n,k;

void solve(){  
    cin >> n >> k;
    Tree seg(n + 2);
    rep(i,0,n,1){
        cin >> a[i];
        indices[a[i]].emplace_back(i);
        seg.set(i,{a[i],(int)i});
    }
    ll ans{0};
    int prev = 0;
    for(int start = 0; start < n; ++start){
        if(seg.get(start).first == 0){continue;}
        auto r{start + k};
        auto [intervalMin, minIndex] = seg.prod(start,r);
        while(minIndex != start){
            ans += intervalMin;
            seg.apply(start,r,-intervalMin);
            auto newPair = seg.prod(start,minIndex);
            intervalMin = newPair.first;
            minIndex = newPair.second;
            r = minIndex;
        }
        ans += intervalMin;
        seg.apply(start,r,-intervalMin);
    }
    cout << ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t=1;
    //cin >> t;
    while(t--){
        solve();
    }
}