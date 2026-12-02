#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m,k;
const int maxn = 510;
vector<ll> a[maxn];
bool nextstep[maxn];
bool ingstep[maxn];

void bfs(ll id){
    memset(ingstep,false,sizeof(ingstep));
    ingstep[id] = true;
    
    for(int i = 1;i <= k;i++){// k-step
        memset(nextstep,false,sizeof(nextstep));
        for(int j = 1;j <= n;j++){// find for next step
            if(ingstep[j]){
                for(auto v : a[j]){
                    nextstep[v] = true;
                }
            }
        }
        ll ans = 0;
        for(int j = 1;j <= n;j++){
            if(nextstep[j]){
                ans++;
            }
        }
        printf("%lld ",ans);
        memcpy(ingstep,nextstep,sizeof(nextstep));
    }
    return;
}
int main() {
    scanf("%lld %lld %lld",&n,&m,&k);
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        a[u].push_back(v);
        a[v].push_back(u);
    }
    for(int i = 1;i <= n;i++){
        bfs(i);
        printf("\n");
    }
    return 0;
}