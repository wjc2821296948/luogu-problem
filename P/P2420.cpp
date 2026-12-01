#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 1e5+10;
ll cnt[maxn];

struct str{
    vector<pair<ll,ll>> vec;
}a[maxn];
void dfs(ll id){
    // if(!cnt[id] == -1){
    //     return;
    // }
    for(int i = 0;i < a[id].vec.size();i++){
        ll u = a[id].vec[i].first;
        ll w = a[id].vec[i].second;
        if(cnt[u] == -1){
            cnt[u] = cnt[id] ^ w;
            dfs(u);
        }
    }
    return;
}
int main() {
    scanf("%lld",&n);
    for(int i = 1;i < n;i++){
        ll u,v,w;
        scanf("%lld %lld %lld",&u,&v,&w);
        a[v].vec.push_back({u,w});
        a[u].vec.push_back({v,w});
    }
    scanf("%lld",&m);
    memset(cnt,-1,sizeof(cnt));
    cnt[1] = 0;
    dfs(1);
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        // memset(cnt,-1,sizeof(cnt));
        // cnt[u] = 0;
        // dfs(u);
        printf("%lld\n",cnt[u] ^ cnt[v]);
    }
    return 0;
}