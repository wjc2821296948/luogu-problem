#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll w,h;
const int dx[4] = {0, 0, 1, -1};
const int dy[4] = {1, -1, 0, 0};
const int maxn = 21;
ll vis[maxn][maxn];
ll starti,startj;
ll ans = 0;

int main() {
    scanf("%lld %lld", &w, &h);
    memset(vis, -1, sizeof(vis));
    for(int i = 1;i <= h;i++) {
        for(int j = 1;j <= w;j++) {
            char tmp;
            scanf(" %c", &tmp);
            if(tmp == '.') {
                vis[i][j] = 1;
            }else if(tmp == '@') {
                vis[i][j] = 1;
                starti = i;
                startj = j;
            }else {
                vis[i][j] = 0;
            }
        }
    }

    queue<pair<ll,ll>> q;
    q.push({starti,startj});
    vis[starti][startj] = -1;
    ans++;

    while(!q.empty()) {
        auto now = q.front();
        q.pop();
        for(int i = 0;i < 4;i++) {
            ll nx = now.first + dx[i];
            ll ny = now.second + dy[i];
            if(nx < 1 || nx > h || ny < 1 || ny > w) continue;
            if(vis[nx][ny] == -1 || vis[nx][ny] == 0) continue;
            vis[nx][ny] = -1;
            ans++;
            q.push({nx,ny});
        }
    }
    printf("%lld", ans);
    return 0;
}