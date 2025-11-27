#include <iostream>
#include <string>
using namespace std;
int main(){
    string a,b;
    cin>>a>>b;
    string rep="";
    int cnt=0;
    while(rep.size()<b.size()+a.size()){
        rep+=a;
        cnt++;
        if(rep.find(b)!=string::npos){
            cout<<cnt<<endl;
            return 0;
        }
    }
    cout<<-1<<endl;
}