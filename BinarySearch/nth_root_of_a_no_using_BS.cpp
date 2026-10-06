#include <bits/stdc++.h>
using namespace std;

double multiply(double number, int n) {
    double ans = 1.0;

    for (int i = 0; i < n; i++) {
        ans *= number;
    }

    return ans;
}

double getNthRoot(int n, int m) {

    double low = 1;
    double high = m;

    double eps = 1e-6;

    while (high - low > eps) {

        double mid = (low + high) / 2.0;

        if (multiply(mid, n) < m) {
            low = mid;
        }
        else {
            high = mid;
        }
    }

    return low;
}

int main() {

    int n, m;

    cin >> n >> m;

    double ans = getNthRoot(n, m);

    cout << fixed << setprecision(6) << ans << endl;

    cout << "Using pow(): "
         << pow((double)m, 1.0 / n);

    return 0;
}