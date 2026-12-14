#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll k;
string n;
const int maxn = 20;
// vector<ll> a[maxn];
// bool vis[maxn];
bool change[maxn][maxn];
// ll big = LLONG_MIN,bigy = LLONG_MIN;
__int128 ans = 1;

void print(__int128 x) {
    // if (x == 0) return;
    if(x > 9) print(x / 10);
    // putchar(x % 10 + '0');
    printf("%lld", (long long)(x % 10));
}
int main() {
    memset(change,false,sizeof(change));
    cin >> n >> k;
    for(int i = 1;i <= k;i++){
        ll u,v;
        scanf("%lld%lld",&u,&v);
        // a[u].push_back(v);
        // a[v].push_back(u);
        change[u][v] = true;
        // big = max(big,u);
        // bigy = max(bigy,v);
        // change[v][u] = true;
    }
    for(int i = 0;i <= 9;i++){
        change[i][i] = true;
    }
    for (int k = 0; k <= 9; k++) {
        for (int i = 0; i <= 9; i++) {
            for (int j = 0; j <= 9; j++) {
                if (change[i][k] && change[k][j]) {
                    change[i][j] = true;
                }
            }
        }
    }
    for(int i = 0;i < n.size();i++){
        ll tmp = 0;
        ll x = n[i] - '0';
        for(int j = 0;j <= 9;j++){
            if(change[x][j]){
                // printf("%lld %lld\n",i,j);
                tmp++;
            }
        }
        ans *= tmp;
    }
    print(ans);
    // cout << ans << endl;
    return 0;
}