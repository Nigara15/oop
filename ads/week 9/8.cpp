#include <iostream>
#include <vector>
#include <string>
typedef long long ll;
const ll MOD= 1e9+7;
const ll P=31;
using namespace std;
int main(){
    string a;
    cin>>a;
    int n=a.size();
    vector<ll>powp(n+1,1),hashp(n+1,0);
    for(int i=1;i<=n;i++) powp[i]=(powp[i-1]*P)%MOD;
    for(int i=0;i<n;i++) hashp[i+1]=(hashp[i]*P+a[i]-'a'+1)%MOD;
    auto g=[&](int l,int r){
        ll res=(hashp[r+1]-hashp[l]*powp[r-l+1]%MOD+MOD)%MOD;
        return res;
    };
    int cnt=0;
    for(int i=1;i*2<n;i++){
        if(g(0,i-1)==g(i,2*i-1)){
            cnt++;
        }
    }
    cout<<cnt;
}