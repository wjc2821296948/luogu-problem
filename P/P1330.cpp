#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,m;
const int maxm = 1e5 + 10;
vector<ll> a[maxm];
const int maxn = 1e4 + 100;
ll color[maxn];
ll color0 = 0,color1 = 0;
ll ans = 0;

bool pending(ll id,ll c){// 二分图染色
    color[id] = c;
    if(c){
        color1++;
    }else{
        color0++;
    }
    for(ll i : a[id]){
        if(color[i] == -1){
            if(!pending(i,1-c)){
                return false;
            }
        }else if(color[i] == c){
            return false;
        }
    }
    return true;
}
int main() {
    scanf("%lld %lld",&n,&m);
    for(int i = 1;i <= m;i++){
        ll u,v;
        scanf("%lld %lld",&u,&v);
        a[u].push_back(v);
        a[v].push_back(u);
    }
    memset(color,-1,sizeof(color));
    for(int i = 1;i <= n;i++){
        if(color[i] == -1){
            color0 = 0;
            color1 = 0;
            if(!pending(i,0)){
                printf("Impossible");
                return 0;
            }
            ans += min(color0,color1);
        }
    }
    // printf("%lld",min(color0,color1));
    printf("%lld",ans);
    return 0;
}