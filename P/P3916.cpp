#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 1e5 + 100;
vector<ll> a[maxn];
ll ans[maxn];
bool flag[maxn];

void dfs(ll id,ll end){
    flag[id] = true;
    ans[id] = end;
    for(int i = 0;i < a[id].size();i++){
        if(!flag[a[id][i]]){
            // ans[id] = max(ans[id],a[id][i]);
            dfs(a[id][i],end);
        }
    }
}
int main() {
    scanf("%lld %lld",&n,&m);
    // for(int i = 1;i <= m;i++){
    //     ll u,v;
    //     scanf("%lld %lld",&u,&v);
    //     a[u].push_back(v);
    //     // a[v].push_back(u);
    // }
    // for(int i = 1;i <= n;i++){
    //     dfs(i,i);
    //     memset(flag,false,sizeof(flag));
    //     printf("%lld ",ans[i]);
    // }
    // 90 scores for TLE
    
    // 反向建图
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        // a[u].push_back(v);
        a[v].push_back(u);
    }
    for(int i = n;i >= 1;i--){
        if(!flag[i]){
            dfs(i,i);
        }
        // memset(flag,false,sizeof(flag));
    }
    for(int i = 1;i <= n;i++){
        printf("%lld ",ans[i]);
    }
    return 0;
}