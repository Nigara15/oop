#include <iostream>
using namespace std;
using ll = long long;
int main() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) 
        cin >> a[i];
    if (n == 1) {
        cout << 0;
        return 0;
    }
    ll sum = 0;
    ll mn = LLONG_MAX;
    for (ll x : a) {
        sum += x;
        mn = min(mn, x);
    }
    cout << sum + (n - 2) * mn;
}