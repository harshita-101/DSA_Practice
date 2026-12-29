#include <iostream>
#include <queue>
#include <vector>
#include <unordered_set>
using namespace std;

int nthUglyNumber(int n) {
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    unordered_set<long long> st;

    pq.push(1);
    st.insert(1);

    long long num;

    for (int i = 0; i < n; i++) {
        num = pq.top();
        pq.pop();

        long long a = num * 2;
        long long b = num * 3;
        long long c = num * 5;

        if (st.find(a) == st.end()) {
            st.insert(a);
            pq.push(a);
        }

        if (st.find(b) == st.end()) {
            st.insert(b);
            pq.push(b);
        }

        if (st.find(c) == st.end()) {
            st.insert(c);
            pq.push(c);
        }
    }

    return num;
}

int main() {
    int n;
    cin >> n;

    cout << nthUglyNumber(n) << endl;

    return 0;
}