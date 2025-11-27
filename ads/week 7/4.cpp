#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>
#include <cmath>
using namespace std;
struct Student{
    string lastname;
    string firstname;
    double gpa;
};
double grades(const string &grade){
    if(grade=="A+") return 4.00;
    if(grade=="A") return 3.75;
    if(grade=="B+") return 3.50;
    if(grade=="B") return 3.00;
    if(grade=="C+") return 2.50;
    if(grade=="C") return 2.00;
    if(grade=="D+") return 1.50;
    if(grade=="D") return 1.00;
    if(grade=="F") return 0.00;
    return 0.00;
}
bool cmp(const Student &a,const Student &b){
    if(fabs(a.gpa-b.gpa)>1e-9) return a.gpa<b.gpa;
    if(a.lastname!=b.lastname) return a.lastname < b.lastname;
    return a.firstname < b.firstname;
}
int main(){
    int n;
    cin>>n;
    vector<Student>students;
    for(int i=0;i<n;i++){
        string lastname,firstname;
        int m;
        cin>>lastname>>firstname>>m;
        double tw=0.0;
        double tc=0.0;
        for(int j=0;j<m;j++){
            string grade;
            int credits;
            cin>>grade>>credits;
            tw+=grades(grade)*credits;
            tc+=credits;
        }
        double over=tw/tc;
        students.push_back({lastname,firstname,over});
    }
    sort(students.begin(),students.end(),cmp);
    cout<<fixed<<setprecision(3);
    for(auto &s:students){
        cout<<s.lastname<<" "<<s.firstname<<" "<<s.gpa<<"\n";
    }
}