#include <iostream>
#include <map>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<string,string>f;
    unordered_map<string,string>current;
    for(int i=0;i<n;i++){
        string old,neww;
        cin>>old>>neww;
        string original=old;
        if(current.count(old)){
            original=current[old];
            current.erase(old);
        }
        current[neww]=original;
        f[original]=neww;
    }
    cout<<f.size()<<"\n";
    for(auto &p :f){
        cout<<p.first<<" "<<p.second<<"\n";
    }
}
