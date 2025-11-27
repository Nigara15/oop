#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());       
    vector<long long> ans(n);
    long long sum = 0;
    for (int i = n - 1; i >= 0; --i) {  
        sum += a[i];
        ans[i] = sum;
    }
    for (int i = n - 1; i >= 0; --i) {
        if (i != n - 1) cout << " ";
        cout << ans[i];
    }
    cout << "\n";
    return 0;
}
