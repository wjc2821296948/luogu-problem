#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll n,m;
const int maxn = 1e4 + 100;
ll a[105],b[maxn];
bool flag[maxn];
ll dp[maxn];

ll dfs(ll ing){
    if(ing >= n){
        return 0;
    }
    if(flag[ing]){
        return dp[ing];// return 局部最优
    }
    flag[ing] = true;
    ll ans = LLONG_MIN;
    for(int i = 0;i < m;i++){
        ans = max(ans,b[ing] + dfs(ing + a[i]));
    }
    dp[ing] = ans;
    return ans;
}
int main(){
    scanf("%lld%lld",&n,&m);
    for(int i = 0; i < m; i++){
        scanf("%lld",&a[i]);
    }
    for(int i = 0; i < n; i++){
        scanf("%lld",&b[i]);
    }
    printf("%lld",dfs(0));
}