#include <iostream>

using namespace std;

void solve(){
    long long n,k,x;
    cin >> n >> k >> x;
    long long min_sum = k*(k+1)/2;
    long long total_sum = n*(n+1)/2;
    long long skipped_sum = (n - k) * (n - k + 1) / 2;
    long long max_sum = total_sum - skipped_sum;

    if (x >= min_sum && x <= max_sum) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}