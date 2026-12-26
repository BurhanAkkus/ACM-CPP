#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 5005
#define MAX_M 5005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<ll,8>p;
struct Edge{
    int dest;
    int color;
};
array<vector<Edge>,MAX_N> edges;
array<ll,MAX_N> distances;

inline bool canPass(const Edge& e, int tickets){
    return (tickets >> e.color) & 1; // colorth bit of ticket.
}

void solve(){  
    ll n,m,y;
    cin >> n >> m >> y;
    rep(i,0,n,1){
        distances[i] = LONG_LONG_MAX;
    }
    rep(i,0,8,1){
        cin >> p[i];
    }
    rep(i,0,m,1){
        int source,dest,color;
        cin >> source >> dest >> color;
        --color;
        --dest;
        --source;
        edges[source].emplace_back(dest,color);
        edges[dest].emplace_back(source,color);
    }
    ll ans{LONG_LONG_MAX};
    rep(tickets,0,256,1){
        distances.fill(LONG_LONG_MAX);
        ll cost{0};
        rep(color,0,8,1){
            cost += ((tickets >> color) & 1) * p[color];
        }
        if(cost > y){continue;}
        priority_queue<
            std::pair<ll,int>,
            std::vector<std::pair<ll,int>>,
            std::greater<std::pair<ll,int>>> pq;
        pq.emplace(0,0);
        while(!pq.empty()){
            auto [dist,curr] = pq.top();
            pq.pop();
            if(curr == n - 1){
                ans = min(ans,dist);
                break;
            }
            if(dist >= distances[curr]){continue;}
            distances[curr] = dist;
            for(const auto& edge:edges[curr]){
                if(canPass(edge,tickets) && distances[edge.dest] == LONG_LONG_MAX){
                    pq.emplace(dist + 1, edge.dest);
                }
            }
        }
    }
    if(ans == LONG_LONG_MAX){
        cout << -1;
        return;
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