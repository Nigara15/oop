#include <iostream>
#include <vector>
#include <string>
using namespace std;
bool iss(char c){
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}
void bubble(vector<char>&arr){
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<char>vowels,consonants;
    for(char c:s){
        if(iss(c)) vowels.push_back(c);
        else consonants.push_back(c);
    }
    bubble(vowels);
    bubble(consonants);
    for(char c:vowels) cout<<c;
    for(char c:consonants) cout<<c;
}