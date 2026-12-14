
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;

    int ans=0;

    for(int i=0;i<n+1;i++){
        if(i<n && s[i]==s[i+1]){
            ans++;
            while(i<n && s[i]==s[i+1])i++;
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
