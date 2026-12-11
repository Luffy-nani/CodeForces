
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() {
    int n;
    cin>>n;

    string s;
    cin>>s;

    int lv=-1;
    int lh=-1;
    ll ans=0;

    for(int i=0;i<n;i++){
        if(s[i]=='L' || s[i]=='R'){
            if(i>0 && lh==i-1 && s[i-1]!=s[i])ans+=i-lv-1;
             lh=i;
            
        }
        else{
            if(i>0 && lv==i-1 && s[i-1]!=s[i])ans+=i-lh-1;
            lv=i;
            
        }
    }

    cout<<ans<<'\n';
    return ;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) solve();

    return 0;
}
