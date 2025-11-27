#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <climits>
#include <cmath>
#include <iomanip>
using namespace std;
int main(){
    string s1,s2,w;
    cin>>s1>>s2>>w;
    int n1=s1.size(), n2=s2.size(), m=w.size();
    int lim=min(n1,n2)-m+1;
    int cnt=0;
    for(int i=0;i<lim;i++){
        if(s1.compare(i,m,w)==0 && s2.compare(i,m,w)==0){
            cnt++;
        }
    }
    cout<<cnt;
}