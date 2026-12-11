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
        int a[n];
        int sum=0;
        rep(i,n){
            cin>>a[i];
            sum+=a[i];
        }
        int k=1000000000;
        int j=0;
        while(sum!=n){
            int p=a[j];
            a[j]--;
            if(p>(n-1)) j+=(p-n);
            else j+=p;
            if(j>(n-1)) j-=n;
            if(p!=1) sum--;
            k--;
        }
        j+=(k%n);
        if(j>(n-1)) j-=n;
        cout<<(j+1)<<'\n';
    }
}