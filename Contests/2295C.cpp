
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() {
    int n; ll x;
    cin>>n>>x;

    vector<ll>a(n);
    for(int i=0;i<n;i++)cin>>a[i];

    string ans="";
    ll prev_value=0;

    for(int i=0;i<n;i++){
        char c='#';
        ll best_value=LLONG_MAX;

        if(a[i]>=prev_value){
            c='-';
            best_value=a[i];
        }
        if(a[i]+x>=prev_value && a[i]+x<best_value){
            c='+';
            best_value=a[i]+x;
        }
        if(a[i]*x>=prev_value && a[i]*x<best_value){
            best_value=a[i]*x;
            c='*';
        }

        if(c=='#'){
            cout<<-1<<'\n';
            return ;
        }

        prev_value=best_value;
        ans+=c;

    }

    cout<<ans<<'\n';
    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) solve();

    return 0;
}
