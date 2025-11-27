#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main() {
    int n;
    long long k;
    cin >> n >> k;
    priority_queue<long long, vector<long long>, greater<long long>> q;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        q.push(x);
    }
    int operations = 0;
    while (q.size() > 1 && q.top() < k) {
        long long a = q.top(); q.pop();
        long long b = q.top(); q.pop();
        long long new_mix = a + 2 * b;
        q.push(new_mix);
        operations++;
    }
    if (q.top() < k)
        cout << -1 << "\n";
    else
        cout << operations << "\n";

    return 0;
}
