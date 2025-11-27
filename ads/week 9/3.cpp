#include <iostream>
#include <string>
using namespace std;
int main(){
    string a,b;
    cin>>a>>b;
    if(a.size()!=b.size()){
        cout<<-1<<endl;
        return 0;
    }
    string doub=a+a;
    size_t pos=doub.find(b);
    if(pos==string::npos){
        cout<<-1<<endl;
    }
    else cout<<(a.size()-pos)%a.size()<<endl;
}