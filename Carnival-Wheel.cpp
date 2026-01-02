#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int l,a,b;
    cin>>l>>a>>b;
    int ans = a;
    int initial_a = a;
    while((a+b)%l != initial_a){
        a = (a+b)%l;
        ans = max(ans,a);
    }
    cout<<a<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
