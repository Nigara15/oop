#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
struct date{
    int day,month,year;
    string original;
};
bool cmp(const date &a,const date &b){
    if(a.year!=b.year) return a.year<b.year;
    if(a.month !=b.month) return a.month < b.month;
    return a.day<b.day;
}
int main(){
    int n;
    cin>>n;
    vector<date>dates(n);
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        dates[i].original=s;
        dates[i].day=stoi(s.substr(0,2));
        dates[i].month=stoi(s.substr(3,2));
        dates[i].year=stoi(s.substr(6,4));
    }
    sort(dates.begin(),dates.end(),cmp);
    for(auto &d:dates){
        cout<<d.original<<"\n";
    }
}