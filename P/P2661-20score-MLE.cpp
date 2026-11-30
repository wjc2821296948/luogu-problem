#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll n;
const int maxn = 2e5 + 10;
struct str
{
    ll into;
    vector<ll> had;
    bool live = false;
    /* data */
}a[maxn];
ll live = 0;
ll ans = 0;

int main() {
    scanf("%lld",&n);
    for(int i = 1;i <= n;i++){
        scanf("%lld",&a[i].into);
        a[i].had.push_back(i);
        a[i].live = true;
        live++;
    }
    while (live)
    {
        ll want = live;
        queue<pair<ll,ll>> temp;
        for(int i = 1;i <= n;i++){
            if(!want){
                break;
            }
            if(!a[i].live){
                continue;
            }
            want--;
            for(int j = 0;j < a[i].had.size();j++){
                // a[a[i].into].had.push_back(a[i].had[j]);
                temp.push({a[i].into,a[i].had[j]});
            }
        }
        while (!temp.empty())
        {
            pair<ll,ll> p = temp.front();
            temp.pop();
            a[p.first].had.push_back(p.second);
            if(p.first == p.second){
                printf("%lld", ans + 1);
                return 0;
            }
            /* code */
        }
        // for(ll i = 1;i <= n;i++){
        //     vector<ll> knower;
        //     // if(!want){
        //     //     break;
        //     // }
        //     if(!a[i].live){
        //         continue;
        //     }
        //     for(ll j = 0;j < a[i].had.size();j++){
        //         if(a[i].had[j] != a[a[i].had[j]].into && a[i].had[j] == i){
        //             knower.push_back(a[i].had[j]);
        //         }
        //     }
        //     while (!knower.empty())
        //     {
        //         a[knower.front()].live = false;
        //         knower.pop_back();
        //         live--;
        //         /* code */
        //     }
            
        // }
        ans++;
        /* code */
    }
    
    printf("%lld",ans);
    return 0;
}