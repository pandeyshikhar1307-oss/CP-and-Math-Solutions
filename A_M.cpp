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
        int n; cin>>n;
        rep(i,n){
            rep(j,n){
                if(i<((n+1)/2) && (j==i || j==(n-1-i))) cout<<"#";
                else if(i>0 && (j==0 || j==(n-1))) cout<<"#";
                else cout<<".";
            }
            cout<<'\n';
        }
    }
}