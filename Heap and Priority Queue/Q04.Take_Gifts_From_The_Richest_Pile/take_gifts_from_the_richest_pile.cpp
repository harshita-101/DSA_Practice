#include <iostream>
#include <vector>
#include <queue>
#include <cmath>
using namespace std;

long long pickGifts(vector<int>& gifts, int k) {
    priority_queue<int> pq;

    for (int i = 0; i < gifts.size(); i++) {
        pq.push(gifts[i]);
    }

    for (int i = 0; i < k; i++) {
        int num = pq.top();
        pq.pop();

        int value = sqrt(num);
        pq.push(value);
    }

    long long sum = 0;

    while (!pq.empty()) {
        sum += pq.top();
        pq.pop();
    }

    return sum;
}

int main() {
    int n, k;
    cin >> n;

    vector<int> gifts(n);

    for (int i = 0; i < n; i++) {
        cin >> gifts[i];
    }

    cin >> k;

    cout << pickGifts(gifts, k) << endl;

    return 0;
}