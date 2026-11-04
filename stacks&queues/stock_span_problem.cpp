    #include <bits/stdc++.h>
    using namespace std;

    /* Optimal */
    class StockSpanner {
        stack<pair<int, int>> st;
        int idx = -1;

    public:
        StockSpanner() {
            idx = -1;
        }

        int next(int val) {
            idx++;

            while (!st.empty() && st.top().first <= val) {
                st.pop();
            }

            int ans = idx - (st.empty() ? -1 : st.top().second);

            st.push({val, idx});

            return ans;
        }
    };

    int main() {
        StockSpanner sp;

        cout << sp.next(100) << endl;
        cout << sp.next(80) << endl;
        cout << sp.next(60) << endl;
        cout << sp.next(70) << endl;
        cout << sp.next(60) << endl;
        cout << sp.next(75) << endl;
        cout << sp.next(85) << endl;

        return 0;
    }