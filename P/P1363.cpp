#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 1600;
bool vis[maxn][maxn];
ll px[maxn][maxn], py[maxn][maxn];
char a[maxn][maxn];

const int dx[4] = {-1,1,0,0};
const int dy[4] = {0,0,-1,1};

/*
. -->道路
# -->墙
S -->start
*/
bool bfs(ll startx,ll starty){
    queue<pair<ll,ll>> q;
    memset(vis,false,sizeof(vis));
    q.push({startx,starty});
    vis[startx][starty] = true;
    px[startx][starty] = startx;
    py[startx][starty] = starty;
    while (!q.empty())
    {
        ll x = q.front().first;
        ll y = q.front().second;
        q.pop();

        for(int i = 0; i < 4; i++){
            ll nx = x + dx[i];
            ll ny = y + dy[i];

            ll rx = (nx % n + n) % n;
            ll ry = (ny % m + m) % m;

            if(a[rx][ry] == '#'){
                continue;
            }
            if(!vis[rx][ry]){
                vis[rx][ry] = true;
                px[rx][ry] = nx;
                py[rx][ry] = ny;
                q.push({nx,ny});
            }else if(px[rx][ry] != nx || py[rx][ry] != ny){
                return true;
            }
        }
        /* code */
    }
    return false;
}
int main() {
    while(scanf("%lld%lld",&n,&m) == 2){
        ll startx,starty;
        for(int i = 0;i < n;i++){
            for(int j = 0;j < m;j++){
                scanf(" %c",&a[i][j]);
                if(a[i][j] == 'S'){
                    startx = i;
                    starty = j;
                    a[i][j] = '.';
                }
            }
        }
        if(bfs(startx,starty)){
            printf("Yes\n");
        }else{
            printf("No\n");
        }
        // 处理一组数据
    }
    return 0;
}