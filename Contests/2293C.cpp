#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() {
    int n;
    cin>>n;

    vector<ll>a(n);
    for(int i=0;i<n;i++)cin>>a[i];

    map<ll,int>freq;
    map<ll,int>count;

    ll ans=0;
    int j=1;
    for(int i=0;i<n;i++){
        if(j<=i)j=i+1;

        while(j<n && freq[a[j]]==0){
            count[a[j]]++;freq[a[j]]++;
            j++;
        }

        ans+=count[a[i]];
        if(i+1<j){
            count[a[i+1]]--;
            freq[a[i+1]]--;
        }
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
