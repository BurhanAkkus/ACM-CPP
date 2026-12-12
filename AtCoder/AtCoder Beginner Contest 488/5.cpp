#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 500005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

using orderedMultiset = tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update>;

array<int,MAX_N> a;

    ll n,k;

bool thereAreKManyThatAreLessThanXPlus1(ll k, ll x){
    orderedMultiset previousSums;
    ll prefix{0}, ans{0};
    previousSums.insert({prefix, -1});
    rep(i,0,n,1){
        prefix += a[i] - x - 1;
        // earlier sums strictly greater than prefix = all - (those <= prefix)
        ans += (ll)previousSums.size() - (ll)previousSums.order_of_key({prefix, LLONG_MAX});
        previousSums.insert({prefix, i});
    }
    return k <= ans;
}

int doBinarySearch(){
    int l{0},r{1000000000};
    while(l < r){
        int mid{l + (r - l) / 2};
        if(thereAreKManyThatAreLessThanXPlus1(k,mid)){
            r = mid;
        }
        else{
            l = mid + 1;
        }
    }
    return l;
}

void solve(){  
    cin >> n >> k;
    rep(i,0,n,1){
        cin >> a[i];
    }
    cout << doBinarySearch();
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