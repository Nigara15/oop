#include <iostream>
#include <string>
using namespace std;
int main(){
    string pass,pap;
    int n;
    cin>>pass>>n>>pap;
    int cnt=0;
    size_t pos=pap.find(pass);
    while(pos!=string ::npos){
        cnt++;
        pos=pap.find(pass,pos+1);
    }
    if(cnt>=n) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}