#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n;
const int maxn = 30;
ll f[maxn],g[maxn];

// void solve(ll ac[], ll ab[]) {
    
// }
int main() {
    scanf("%lld", &n);
    memset(f, 0, sizeof(f));
    memset(g, 0, sizeof(g));
    // solve(f, g);
    for(int i = 1;i <= n;i++){
        g[i] = 2 * f[i-1] + 1;
        f[i] = 2 * f[i-1] + g[i-1] + 2;
    }
    printf("%lld\n", f[n]);
    return 0;
}