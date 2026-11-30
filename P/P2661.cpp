#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int maxn = 2e5 + 10;
ll vis[maxn];
ll dep[maxn];
ll t[maxn];
ll n;

int main(){
    scanf("%lld",&n);
    ll ans = n + 1;
    for(int i = 1;i <= n;i++){
        scanf("%lld",&t[i]);
    }    
    for(int i = 1;i <= n;i++){
        ll u = i;
        ll d = 0;
        while(!vis[u]){
            vis[u] = i;
            dep[u] = d;
            d++;
            u = t[u];
        }
        if(vis[u] == i){
            // 找到当前搜索中的环
            // 环长度 = d - dep[u]
            ans = min(ans,d - dep[u]);
        }
    }
    printf("%lld",ans);
    return 0;
}