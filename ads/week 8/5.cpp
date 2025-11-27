#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (!(cin >> n)) return 0;
    vector<unsigned long long> h(n+1);
    for (int i = 1; i <= n; ++i) cin >> h[i];
    string s;
    for (int i = 1; i <= n; ++i) {
        unsigned long long diff = h[i] - h[i-1];
        unsigned long long pow2 = 1ULL << (i-1); 
        unsigned long long val = diff / pow2;
        s.push_back(char('a' + (int)val));
    }
    cout << s << '\n';
    return 0;
}
