#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll t;
ll n;
const int maxn = 1e5 + 100;
vector<ll> a[maxn];
ll color[maxn];

bool pending(ll id,ll c){// 二分图染色
    color[id] = c;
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
    scanf("%lld",&t);
    while (t--)
    {
        scanf("%lld",&n);
        for(int i = 1;i <= n;i++){
            ll u,v;
            scanf("%lld %lld",&u,&v);
            a[u].push_back(v);
            a[v].push_back(u);
        }
        /* code */
        memset(color,-1,sizeof(color));
        ll flag = false;
        for(int i = 1;i <= n;i++){
            if(color[i] == -1){
                if(!pending(i,0)){
                    printf("3\n");
                    flag = true;
                    break;
                }
            }
        }
        for(int i = 1;i <= n;i++){
            a[i].clear();
        }
        if(flag){
            continue;
        }
        printf("2\n");
    }
    return 0;
}