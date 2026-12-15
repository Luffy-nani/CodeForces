#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() {
    int n,x;
    cin>>n>>x;

    vector<int>a(n);
    for(int i=0;i<n;i++)cin>>a[i];

    vector<int>maximum(n+1,0);
    vector<ll>prefix(n+1,0);
    
    for(int i=1;i<=n;i++){
        maximum[i]=max(maximum[i-1],a[i-1]);
        prefix[i]=prefix[i-1]+maximum[i];
    }

    vector<ll>suffix(n+2,0);
    for(int i=n;i>=0;i--){
        suffix[i]=max(x,maximum[i])+suffix[i+1];
    }

    for(int i=1;i<=n;i++){
        ll ans=0;
        for(int j=0;j<=i;j++){

            ans=max(ans,prefix[j]+suffix[j]-suffix[i+1]);
        }
        cout<<ans<<" ";
    }

    cout<<'\n';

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
