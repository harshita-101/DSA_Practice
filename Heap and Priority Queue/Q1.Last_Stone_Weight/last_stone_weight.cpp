#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int lastStoneWeight(vector<int>& stones) {
    priority_queue<int> pq;

    for (int stone : stones) {
        pq.push(stone);
    }

    while (pq.size() > 1) {
        int x = pq.top();
        pq.pop();

        int y = pq.top();
        pq.pop();

        int diff = x - y;

        if (diff > 0) {
            pq.push(diff);
        }
    }

    if (pq.empty()) {
        return 0;
    }

    return pq.top();
}

int main() {
    int n;
    cout << "Enter number of stones: ";
    cin >> n;

    vector<int> stones(n);

    cout << "Enter stone weights: ";
    for (int i = 0; i < n; i++) {
        cin >> stones[i];
    }

    cout << "Last stone weight: " << lastStoneWeight(stones);

    return 0;
}