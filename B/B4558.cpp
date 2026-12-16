#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n;
const int maxn = 1e3 + 100;
struct str{
    ll w,id;
    double h,bmi;
}a[maxn];
int main() {
    scanf("%lld",&n);
    for(int i = 1;i <= n;i++){
        scanf("%lld",&a[i].w);
        a[i].id = i;
    }
    for(int i = 1;i <= n;i++){
        scanf("%lf",&a[i].h);
        double tmp = a[i].h * a[i].h;
        a[i].bmi = a[i].w / tmp;
    }
    sort(a + 1,a + n + 1,[](str a,str b){
        return a.bmi > b.bmi;
    });
    for(int i = 1;i <= n;i++){
        printf("%lld ",(ll)a[i].id);
    }
    return 0;
}