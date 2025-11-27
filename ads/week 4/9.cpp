#include <iostream>
#include <map>
#include <string>
using namespace std;
int main() {
    int q; 
    cin >> q;
    map<int,int> mp;
    while (q--) {
        string cmd; 
        int x;
        cin >> cmd >> x;
        if (cmd == "insert") mp[x]++;
        else if (cmd == "delete") {
            if (mp[x] > 0) {
                mp[x]--;
                if (mp[x] == 0) mp.erase(x);
            }
        }
        else if (cmd == "cnt") cout << mp[x] << "\n";
    }
    return 0;
}