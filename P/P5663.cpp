#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m,q;
// max L-value is 1e9 ,all in LL
const int maxn = 1e5 + 100;
vector<ll> a[maxn];
// ll out[maxn];
ll dis[maxn][2];

void bfs(){
    queue<pair<ll,ll>> q;
    memset(dis,-1,sizeof(dis));
    dis[1][0] = 0;// start from 1
    q.push({1,0});
    while (!q.empty()){
        ll u = q.front().first;
        ll p = q.front().second;
        q.pop();
        for(auto v : a[u]){
            ll np = p ^ 1;
            if(dis[v][np] == -1){
                dis[v][np] = dis[u][p] + 1;
                q.push({v,np});
            }
        }
        /* code */
    }
    return;
}
int main() {
    scanf("%lld %lld %lld",&n,&m,&q);
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        a[u].push_back(v);
        a[v].push_back(u);
    }
    // for(int i = 1;i <= q;i++){
    //     memset(out,-1,sizeof(out));
    //     ll id,l;
    //     scanf("%lld %lld",&id,&l);
    //     bfs(id,l);
    //     if(out[1] == 1){
    //         printf("Yes\n");
    //     }else{
    //         printf("No\n");
    //     }
    // }
    // TLE
    bfs();

    while (q--)
    {
        ll id;
        ll l;
        scanf("%lld %lld",&id,&l);
        if(dis[id][l % 2] != -1 && dis[id][l % 2] <= l){
            printf("Yes\n");
        }else{
            printf("No\n");
        }
        /* code */
    }
    
    return 0;
}