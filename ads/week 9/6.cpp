#include <iostream>
#include <vector>
#include <string>
using namespace std;
vector<int>pref(const string &p){
    int m=p.size();
    vector<int>pi(m,0);
    for(int i=1;i<m;i++){
        int j=pi[i-1];
        while(j>0 && p[i]!=p[j]) j=pi[j-1];
        if(p[i]==p[j]) j++;
        pi[i]=j;
    }
    return pi;
}
int main(){
    string t,p;
    getline(cin, t);
    getline(cin, p);
    int n=t.size(),m=p.size();
    vector<int>pi=pref(p);
    vector<int>occ;
    int j=0;
    for(int i=0;i<n;i++){
        while(j>0 && t[i]!=p[j]) j=pi[j-1];
        if(t[i]==p[j]) j++;
        if(j==m){
            occ.push_back(i-m+2);
            j=pi[j-1];
        }
    }
    cout<<occ.size()<<"\n";
    for(int idx:occ) cout<<idx<<" ";
    cout<<"\n";
    return 0;
}