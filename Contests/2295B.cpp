
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() {
    int n;
    cin>>n;

    vector<int>p(n);
    for(int i=0;i<n;i++)cin>>p[i];

    unordered_map<int,int>index;
    for(int i=0;i<n;i++)index[p[i]]=i;
    int ans=index[p[n-1]];
    sort(p.rbegin(),p.rend());

    for(int i=1;i<n;i++){
        ans+=abs(index[p[i]]-index[p[i-1]]);
    }
    cout<<ans<<'\n';
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) solve();

    return 0;
}
