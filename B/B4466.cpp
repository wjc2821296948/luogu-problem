#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int MAXN = 200000 + 10;
const ll mod = 998244353;

ll a[MAXN], b[MAXN];

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", a + i);
    for (int i = 1; i <= n; i++)
        scanf("%lld", b + i);
    // 位置 i 出现在 i * (n - i + 1) 个区间中，将其并入该位置的贡献权重。
    for (int i = 1; i <= n; i++)
        a[i] = a[i] * i * (n - i + 1);
    // a[i] * b[i] * i * (n - i + 1)
    // 先在原整数值上确定最小值：贡献权重升序，b 降序。
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1,[](auto &x,auto &y){
        return x > y;
    });
    ll ans = 0;
    for (int i = 1; i <= n; i++)
        ans = (ans + (a[i] % mod) * (b[i] % mod)) % mod;
    printf("%lld\n", ans);
    return 0;
}
