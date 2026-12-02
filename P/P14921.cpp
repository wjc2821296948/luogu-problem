#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 2e3 + 10;
vector<ll> a[maxn];
ll diff[maxn];
// bool vis[maxn];
ll ans = 1;
ll biggest = LLONG_MAX;
// ll vis[maxn];

ll diffmark(ll id){
    memset(diff,-1,sizeof(diff));

    queue<ll> q;
    q.push(id);
    diff[id] = 0;
    ll diffcult = 0;
    while (!q.empty())
    {
        ll u = q.front();
        q.pop();
        diffcult = max(diffcult,diff[u]);
        for(auto v : a[u]){
            if(diff[v] != -1){
                continue;
            }
            diff[v] = diff[u] + 1;
            q.push(v);
        }
        
        // vis[u] = true;
        // diff
        /* code */
    }
    return diffcult;
}
// void diffmark(ll id,ll dif){
//     if(vis[id]){
//         if(diff[id] < dif){
//             diff[id] = dif;
//         }
//         return;
//     }
//     vis[id] = true;
//     diff[id] = dif;
//     for(auto u : a[id]){
//         // if(vis[a[id][u]]){
//         //     continue;
//         // }
//         diffmark(u,dif + 1);
//     }
//     return;
// }
int main() {
    scanf("%lld %lld",&n,&m);
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        a[u].push_back(v);
        a[v].push_back(u);
    }
    // memset(vis,false,sizeof(vis));
    // diffmark(1,0);
    // for(int i = 1;i <= n;i++){
    //     diffmark(i);
    // }
    for(int i = 1;i <= n;i++){
        ll tmp = diffmark(i);
        if(tmp < biggest){
            ans = i;
            biggest = tmp;
        }
    }
    printf("%lld",ans);
    return 0;
}