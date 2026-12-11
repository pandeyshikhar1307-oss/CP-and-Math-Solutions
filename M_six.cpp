#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<n;i++)
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    //for test case
    int t;
    cin>>t;
    while (t--) {
        string s;
        cin>>s;
        int num=0;
        rep(i,size(s)){
            num=(num*10)+(int(s[i])-48);
        }
        if((num%6)==0) cout<<"YES\n";
        else cout<<"NO\n";
    }
}