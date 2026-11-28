#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t > 0) {
        int n, k;
        cin >> n >> k;

        vector<int> v(n);

        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }

        sort(v.begin(), v.end());

        int cnt = 1;
        int mx = 1;

        for (int i = 0; i < n - 1; i++) {
            if (v[i + 1] - v[i] <= k) {
                cnt++;
            }
            else {
                mx = max(mx, cnt);
                cnt = 1;
            }
        }

        mx = max(mx, cnt);

        cout << n - mx << endl;

        t--;
    }

    return 0;
}