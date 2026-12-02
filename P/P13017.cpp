#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 1e5 + 100;
// vector<ll> a[maxn];
ll deg[maxn];
ll ans = 0;

int main() {
    scanf("%lld %lld",&n,&m);
    memset(deg,0,sizeof(deg));
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        // a[u].push_back(v);
        // a[v].push_back(u);
        deg[u]++,deg[v]++;
    }
    for(int i = 1;i <= n;i++){// d - 1  +  d - 2 + d - 3  +   d - 4... +   2  +  1
        ans += deg[i] * (deg[i] - 1) / 2;
    }
    printf("%lld",ans);
    return 0;
}