#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxn = 15;
ll a[maxn][maxn];

int main() {
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            scanf("%lld",&a[i][j]);
        }
    }
    for(int i = 1;i <= n;i++){
        sort(a[i] + 1,a[i] + m + 1);
    }
    for(int i = 1;i <= m;i++){
        ll tmp[maxn];
        for(int j = 1;j <= n;j++){
            tmp[j] = a[j][i];
        }
        sort(tmp + 1,tmp + n + 1);
        for(int j = 1;j <= n;j++){
            a[j][i] = tmp[j];
        }
    }
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            printf("%lld ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}