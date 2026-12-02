#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 2e5 + 100;
vector<ll> a[maxn];
ll color0 = 0,color1 = 0;
ll color[maxn];
ll big = 0;
ll small = 0;
void bfs(ll id,ll c){
    queue<ll> q;
    color[id] = c;
    if(c){
        color1++;
    }else{
        color0++;
    }
    q.push(id);
    while (!q.empty())
    {
        ll u = q.front();
        q.pop();
        for(auto v : a[u]){
            if(color[v] != -1){
                continue;
            }
            q.push(v);
            color[v] = 1 - color[u];
            if(color[v]){
                color1++;
            }else{
                color0++;
            }
        }
        /* code */
    }
}
int main() {
    scanf("%lld %lld",&n,&m);
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        a[u].push_back(v);
        a[v].push_back(u);
    }
    memset(color,-1,sizeof(color));
    for(int i = 1;i <= n;i++){
        if(color[i] == -1){
            color0 = 0;
            color1 = 0;
            bfs(i,0);
            big += max(color0,color1);
            small += min(color0,color1);
        }
    }
    printf("%lld %lld",small,big);
    return 0;
}