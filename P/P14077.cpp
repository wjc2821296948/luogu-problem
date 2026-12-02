#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 1e5 + 100;
vector<ll> a[maxn];
bool visit[maxn];
ll ans = 0;

void bfs(ll id){
    queue<ll> q;
    visit[id] = true;
    q.push(id);

    while (!q.empty())
    {
        ll u = q.front();
        q.pop();
        for(ll i = 0;i < a[u].size();i++){
            if(!visit[a[u][i]]){
                q.push(a[u][i]);
                visit[a[u][i]] = true;
            }
        }
        /* code */
    }
    return;
    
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
        if(a[i].empty()){
            ans++;
            continue;
        }
        for(int j = 0;j < a[i].size();j++){
            if(!visit[a[i][j]]){
                bfs(a[i][j]);
                ans++;
            }
        }
    }
    printf("%lld",ans - 1);
    return 0;
}