#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m,a,b;
const int maxn = 2e5 + 100;
vector<ll> item[maxn];
ll value[maxn];
ll dp[maxn];// item(a) to dp[i]'s cnt

// ll deal(ll x,ll y){
//     ll bigger = max(x,y);
//     ll smaller = min(x,y);
//     return bigger - smaller + 1;
// }
void bfs(){
    queue<ll> q;
    q.push(a);
    dp[a] = 0;
    while (!q.empty())
    {
        ll u = q.front();
        q.pop();

        for(ll v : item[u]){
            if(dp[v] == -1){
                dp[v] = dp[u] + 1;
                q.push(v);
            }
        }
        /* code */
    }
    
}
int main() {
    scanf("%lld %lld %lld %lld",&n,&m,&a,&b);
    for(int i = 0;i < n;i++){
        scanf("%lld",&value[i]);
    }
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        item[u].push_back(v);
    }// value[b] - value[a] + cnt
    memset(dp,-1,sizeof(dp));
    bfs();
    if(dp[b] == -1){
        printf("No solution");
        return 0;
    }
    printf("%lld",value[b] - value[a] + dp[b]);
    return 0;
}