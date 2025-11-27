#include <iostream>
#include <string>
#include <vector>
using namespace std;
string capital(const string &s){
    if(s.empty()) return s;
    string res=s;
    res[0]=toupper(res[0]);
    return res;
}
int main(){
    string p;
    getline(cin,p);
    int n;
    cin>>n;
    cin.ignore();
    vector<string>cities(n);
    for(int i=0;i<n;i++) getline(cin,cities[i]);
    vector<string>res;
    for(int i=p.size();i>=1;i--){
        string suf=p.substr(p.size()-i,i);
        suf=capital(suf);
        vector<string>temp;
        for(const string &city:cities){
            if(city.size()>=i && city.substr(0,i)==suf){
                temp.push_back(city);
            }
        }
        if(!temp.empty()){
            res=temp;
            break;
        }
    }
    cout<<res.size()<<"\n";
    for(const string &city :res){
        cout<<city<<"\n";
    }
}