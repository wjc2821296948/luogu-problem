
#include <bits/stdc++.h>
using namespace std;

#define ll long long
string midstr, endstr;

void dfs(ll ml, ll mr, ll el, ll er){

    if(ml > mr || el > er){
        return;
    }
    char root = endstr[er];
    printf("%c",root);
    ll k = ml;
    while(midstr[k] != root){
        k++;
    }
    ll leftSize = k - ml;
    // 左子树
    dfs(ml,k - 1,el,el + leftSize - 1);
    // 右子树
    dfs(k + 1,mr,el + leftSize,er - 1);
}
int main(){
    cin >> midstr;
    cin >> endstr;

    dfs(0,midstr.size() - 1,0,endstr.size() - 1);

    return 0;
}
