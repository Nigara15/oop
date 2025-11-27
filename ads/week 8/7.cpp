#include <iostream>
#include <vector>
using namespace std;
using ull=unsigned long long;
int main(){
    string s;
    cin>>s;
    int n=s.size();
    const ull B=131;
    vector<ull>pref(n+1),power(n+1);
    power[0]=1;
    for(int i=1;i<=n;i++){
        pref[i]=pref[i-1]*B+(s[i-1]-'a'+1);
        power[i]=power[i-1]*B;
    }
    auto get_hash=[&](int l,int r)->ull{
        return pref[r]-pref[l-1]*power[r-l+1];
    };
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        ull target=get_hash(l,r);
        int len=r-l+1;
        int cnt=0;
        for(int i=1;i+len-1<=n;i++){
            if(get_hash(i,i+len-1)==target)
            cnt++;
        }
        cout<<cnt<<'\n';
    }
}