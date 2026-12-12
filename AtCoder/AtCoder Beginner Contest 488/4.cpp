#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 500005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

struct dsu
{
    vector<int> parent;
    vector<int> size;
    int n;
    public:
    dsu(int n) :parent(n), size(n, 1),n(n){
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x){
        while(x != parent[x]){
        x = parent[x] = parent[parent[x]];}
        return x;
    }
    int union_(int a,int b){
        if( a >= (int)parent.size() || b >=(int) parent.size() || a < 0 || b < 0){
            return -1;
        }
        a = find(a);
        b = find(b);
        
        if( a == b) return -1;
        if(size[a] < size[b]){
            swap(a,b);
        }
        parent[b] = a;
        size[a] += size[b];
        return b;
    }
    int size_(int a){
        a = find(a);
        return size[a];
    }
};

array<int,MAX_N> p,path,cycleMod;
array<vector<int>,MAX_N> inverse;

void solve(){  
    ll n;
    cin >> n;
    rep(i,0,n,1){
        cin >> p[i];
        p[i]--;
        path[i] = -1;
        cycleMod[i] = -1;
        inverse[p[i]].push_back(i);
    } 
    ll ans{0};
    dsu components{dsu(n)};
    rep(i,0,n,1){
        // i is a component.
        if(cycleMod[i] == -1){
            int start{p[i]};
            while(components.find(start) != components.find(i)){
                components.union_(start,i);
                start = p[start];
            }
            int count{0};
            start = i;
            while(path[start] == -1){
                path[start] = count;
                start = p[start];
                ++count;
            }
            int cycleLength{count - path[start]};
            int cycleStart{start};
            count = 0;
            cycleMod[cycleStart] = 0;
            unordered_map<int,int> counts;
            counts[0] = 1;
            queue<int> reachesCycle;
            reachesCycle.push(cycleStart);
            while(!reachesCycle.empty()){
                auto curr{reachesCycle.front()};
                reachesCycle.pop();
                for(auto prev:inverse[curr]){
                    if(cycleMod[prev] != -1){continue;}
                    cycleMod[prev] = (cycleMod[curr] + 1) % cycleLength;
                    counts[cycleMod[prev]]++;
                    reachesCycle.push(prev);
                }
            }
            for(auto& [number,countOf] : counts){
                ans += (countOf * 1ll * (countOf - 1)) / 2;
            }
        }
        // all connected.
        // find the cycle.
        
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