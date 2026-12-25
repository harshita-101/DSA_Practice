#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

vector<string> findRelativeRanks(vector<int>& score) {
    priority_queue<pair<int, int>> pq;
    vector<string> ans(score.size());

    for (int i = 0; i < score.size(); i++) {
        pq.push({score[i], i});
    }

    int rank = 1;

    while (!pq.empty()) {
        int idx = pq.top().second;
        pq.pop();

        if (rank == 1) {
            ans[idx] = "Gold Medal";
        }
        else if (rank == 2) {
            ans[idx] = "Silver Medal";
        }
        else if (rank == 3) {
            ans[idx] = "Bronze Medal";
        }
        else {
            ans[idx] = to_string(rank);
        }

        rank++;
    }

    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> score(n);

    for (int i = 0; i < n; i++) {
        cin >> score[i];
    }

    vector<string> result = findRelativeRanks(score);

    for (string rank : result) {
        cout << rank << " ";
    }

    return 0;
}