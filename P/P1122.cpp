#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll n;
const int maxn = 1e5 + 6100;
vector<ll> a[maxn];
ll value[maxn];
bool visit[maxn];
ll ans = LLONG_MIN;
ll dp[maxn];

// ll bfs(ll ban);
void dfs(ll u){
    visit[u] = true;
    dp[u] = value[u];
    for(auto v : a[u]){
        if(visit[v]){
            continue;
        }
        dfs(v);
        dp[u] += max(0LL,dp[v]);
    }
    ans = max(ans,dp[u]);
}
int main(){
    scanf("%lld",&n);
    for(int i = 1;i <= n;i++){
        scanf("%lld",&value[i]);
    }
    for(int i = 1;i < n;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        a[u].push_back(v);
        a[v].push_back(u);
    }
    // for(int i = 1;i <= n;i++){
    //     if(a[i].size() != 1){
    //         continue;
    //     }
    //     memset(visit,false,sizeof(visit));
    //     ans = max(ans,bfs(i));
    // }
    dfs(1);
    printf("%lld",ans);
}
// ll bfs(ll ban){
//     queue<ll> q;
//     ll now;
//     if(ban == 1){
//         now = 2;
//     }else{
//         now = 1;
//     }
//     visit[now] = true;
//     q.push(now);
//     ll cnt = value[now];
//     while (!q.empty())
//     {
//         ll u = q.front();
//         q.pop();
//         for(auto v : a[u]){
//             if(visit[v]){
//                 continue;
//             }
//             q.push(v);
//             visit[v] = true;
//             cnt += value[v];
//         }
//         /* code */
//     }
//     return cnt;
// }