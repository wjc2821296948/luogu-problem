#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll k,n,m;
const int maxn = 1010;
vector<ll> a[maxn];
ll c[maxn];
ll cnt[maxn];
ll ans = 0;
bool vis[maxn];

void dfs(ll u){
    // bool vis[maxn];
    if(vis[u]){
        return;
    }
    vis[u] = true;
    cnt[u]++;
    for(int i = 0;i < a[u].size();i++){
        dfs(a[u][i]);
    }
    

}
int main() {
    scanf("%lld %lld %lld",&k,&n,&m);
    for(int i = 1;i <= k;i++){
        scanf("%lld",&c[i]);
    }
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        a[u].push_back(v);
        // a[v].push_back(u);
    }
    for(int i = 1;i <= k;i++){
        dfs(c[i]);
        memset(vis,false,sizeof(vis));
    }
    for(int i = 1;i <= n;i++){
        if(cnt[i] == k){
            ans++;
        }
    }
    printf("%lld",ans);
    return 0;
}