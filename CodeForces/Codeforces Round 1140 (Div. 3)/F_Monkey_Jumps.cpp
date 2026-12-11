#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define MAX_X 1001
#define MAX_Y 1001
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<vector<std::pair<int,int>>,MAX_N> edges;
array<int,MAX_N> previousMax,heights,dists;
void solve(){
    int n,m,s;
    cin >> n >> m >> s;
    s--;
    rep(i,0,n,1){
        cin >> heights[i];
        previousMax[i] = 0;
        edges[i].clear();
        dists[i] = MAX_N + 1;
    }
    rep(i,0,m,1){
        int u,v;
        cin >> u >> v;
        u--;v--;
        edges[u].emplace_back(heights[v],v);
        edges[v].emplace_back(heights[u],u);
    }
    rep(i,0,n,1){
        sort(edges[i].begin(),edges[i].end(),[](std::pair<int,int> first,std::pair<int,int> second){
            return first.first > second.first;
        });
    }
    struct Node{
        int dist;
        int branch;
        int prevHeight;
        int prevBranch;
    };
    auto cmp = [](const Node& first, const Node& second){
        if(first.dist != second.dist){return first.dist > second.dist;} 
        return first.prevHeight < second.prevHeight;                   
    };
    priority_queue<Node,vector<Node>,decltype(cmp)> pq(cmp);
    // upper_bound on (height,index) pairs: compares the height only
    auto heightLess = [](ll h, const std::pair<int,int>& e){ return h < e.first; };

    // prevHeight = 0 => no operation 2.
    pq.push(Node{0,s,0,s});

    while(!pq.empty()){
        auto [dist,branch,prevHeight,prevBranch] = pq.top();
        pq.pop();
        if(prevHeight > 0){
            ll sekerekMax{2LL * prevHeight - heights[branch]};
            auto secondPossibleJump{
                        upper_bound(edges[branch].crbegin(),
                        edges[branch].crend(),
                        sekerekMax,heightLess)};
            // previousMax[branch] = how many of branch's lowest neighbours were already landed on through it
            for(auto it = edges[branch].crbegin() + previousMax[branch]; it < secondPossibleJump; it++){
                pq.push(Node{dist,it->second,0,prevBranch});
            }
            previousMax[branch] = max<ll>(previousMax[branch],secondPossibleJump - edges[branch].crbegin());
        }

        // regular jump: only on the first pop of branch, which has its minimum dist
        if(dists[branch] <= dist){continue;}
        dists[branch] = dist;

        for(auto it = edges[branch].crbegin(); it != edges[branch].crend() && it->first <= heights[branch]; it++){
            pq.push(Node{dist+1,it->second,heights[branch],branch});
        }
    }
    rep(i,0,n,1){
        cout << (dists[i] == MAX_N + 1 ? -1 : dists[i]) << " ";
    }
    cout << "\n";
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