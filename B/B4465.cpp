#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n,k;
const int maxn = 1e5 + 100;
ll a[maxn],b[maxn];
ll bigger = LLONG_MIN;

bool check(ll mid,ll any){
    for(int i = 1;i <= n;i++){
        if(b[i] / a[i] < mid){
            // ll tmp = mid - b[i] / a[i];
            any -= a[i] * mid - b[i];
            // any += b[i] % a[i];
            if(any < 0){
                return false;
            }
        }
    }
    return true;
}
ll search(){
    ll l = 1;
    ll r = bigger + k;
    while (l <= r)
    {
        ll mid = (l + r) / 2;
        if(check(mid,k)){
            l = mid + 1;
        }else{
            r = mid - 1;
        }
        /* code */
    }
    return r;
}
int main(){
    scanf("%lld %lld",&n,&k);
    for(int i = 1;i <= n;i++){
        scanf("%lld",&a[i]);
    }
    for(int i = 1;i <= n;i++){
        scanf("%lld",&b[i]);
        bigger = max(bigger,b[i]);
    }
    printf("%lld",search());
}