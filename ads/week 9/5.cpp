#include <iostream>
#include <string>
#include <vector>
using namespace std;
vector<int>pref(const string &s){
    int n=s.size();
    vector<int>pi(n,0);
    for(int i=1;i<n;i++){
        int j=pi[i-1];
        while(j>0 && s[i]!=s[j]) j=pi[j-1];
        if(s[i]==s[j])j++;
        pi[i]=j;
    }
    return pi;
}
int main(){
    int n;
    cin>>n;
    while(n--){
        string s;
        long long l;
        cin>>s>>l;
        vector<int>pi=pref(s);
        int n=s.size();
        int o=pi[n-1];
        long long res=n+(l-1LL)*(n-o);
        cout<<res<<"\n";
    }
}