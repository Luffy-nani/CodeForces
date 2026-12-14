
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() {
    int n,k;
    cin>>n>>k;

    if(k==1){
        cout<<"YES"<<'\n';
        cout<<1<<'\n';
        cout<<(1LL<<n)<<'\n';
        return ;
    }

    if(k>n+1){
        cout<<"NO"<<'\n';
        return ;
    }

    cout<<"YES"<<'\n';
    
    cout<<n+1<<'\n';
    cout<<1<<'\n';
    int count=3;
    for(int i=0;i<n;i++){
        cout<<count<<" ";
        count=count*2;
    }

    return
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) solve();

    return 0;
}
