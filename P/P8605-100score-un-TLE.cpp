#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxm = 1e5 + 1000;
vector<ll> a[maxm];
const int maxn = 1e4 + 1000;
bool flag[maxn];
ll ans = 0;

void dfs(ll id,ll dep,ll raw){
    if(dep == 3){
        if(!flag[id] || id == raw){
            ans++;
        }
        return;
    }
    if(flag[id]){
        return;
    }
    flag[id] = true;
    for(int i = 0;i < a[id].size();i++){
        dfs(a[id][i],dep + 1,raw);
    }
    flag[id] = false;
}
int main() {
    scanf("%lld %lld",&n,&m);
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        a[u].push_back(v);
        a[v].push_back(u);
    }
    for(int i = 1;i <= n;i++){
        dfs(i,0,i);
        // memset(flag,false,sizeof(flag));
    }
    printf("%lld",ans);
    return 0;
}