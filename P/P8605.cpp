#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int maxn = 10005;
const int maxm = 100005;

ll n, m;
ll deg[maxn];
pair<int,int> edge[maxm];

int main() {
    scanf("%lld %lld",&n,&m);
    for(int i = 1; i <= m; i++) {
        ll u, v;
        scanf("%lld %lld",&u,&v);
        deg[u]++;
        deg[v]++;
        edge[i] = {u, v};
    }
    ll ans = 0;
    // 统计路径数量
    for(int i = 1; i <= m; i++) {
        ll u = edge[i].first;
        ll v = edge[i].second;

        ans += 2 * (deg[u] - 1) * (deg[v] - 1);// 固定中间俩
    }
    printf("%lld",ans);

    return 0;
}