#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 510;
ll dis[maxn][maxn];
ll starti,startj;
ll endi,endj;
ll tree = 0;
queue<pair<ll,ll>> q;
const int dx[4] = {-1, 1, 0, 0};
const int dy[4] = {0, 0, -1, 1};
bool vis[maxn][maxn];

void init(){
    while(!q.empty()){
        ll x = q.front().first;
        ll y = q.front().second;
        q.pop();
        for(int i = 0;i < 4;i++){
            ll tx = x + dx[i];
            ll ty = y + dy[i];
            if(tx < 1 || tx > n || ty < 1 || ty > m){
                continue;
            }
            if(dis[tx][ty] == -1){
                dis[tx][ty] = dis[x][y] + 1;
                q.push({tx,ty});
            }
        }
    }
    return;
}
bool check(ll mid){
    memset(vis,false,sizeof(vis));
    queue<pair<ll,ll>> q;
    if(dis[starti][startj] < mid){
        return false;
    }
    q.push({starti,startj});
    vis[starti][startj] = true;
    while(!q.empty()){
        ll x = q.front().first;
        ll y = q.front().second;
        q.pop();
        for(int i = 0;i < 4;i++){
            ll tx = x + dx[i];
            ll ty = y + dy[i];
            if(tx < 1 || tx > n || ty < 1 || ty > m){
                continue;
            }
            if(vis[tx][ty]){
                continue;
            }
            vis[tx][ty] = true;
            if(dis[tx][ty] >= mid){
                q.push({tx,ty});
                if(tx == endi && ty == endj){
                    return true;
                }
            }
        }
    }
    // 1. 判断起点是否满足安全距离要求
    // 2. 将起点放入队列
    // 3. while(!q2.empty())，开始 BFS
    // 4. 判断是否到达终点
    // 5. 只允许进入 dis[nx][ny] >= mid 的格子
    return false;
}
int main() {
    scanf("%lld %lld",&n,&m);
    memset(dis,-1,sizeof(dis));
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            char tmp;
            scanf(" %c",&tmp);
            if(tmp == '+'){
                dis[i][j] = 0;
                tree++;
                q.push({i,j});
            }else if(tmp == 'V'){
                starti = i;
                startj = j;
            }else if(tmp == 'J'){
                endi = i;
                endj = j;
            }
        }
    }
    init();
    for(ll i = n;i >= 0;i--){
        if(check(i)){
            printf("%lld",i);
            return 0;
        }
    }
    return 0;
}