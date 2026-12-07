
#include <iostream>
#include <vector>
#include <string>
#include <stack>
#include <sstream>
using namespace std;

vector<int> exclusiveTime(int n, vector<string>& logs) {
    stack<int> st;
    int prevTime = 0;
    vector<int> ans(n, 0);

    for(int i = 0; i < logs.size(); i++) {
        string id, type, time;

        stringstream ss(logs[i]);

        getline(ss, id, ':');
        getline(ss, type, ':');
        getline(ss, time, ':');

        int functionId = stoi(id);
        int timestamp = stoi(time);

        if(type == "start") {
            if(!st.empty()) {
                ans[st.top()] += timestamp - prevTime;
            }

            st.push(functionId);
            prevTime = timestamp;
        }
        else {
            ans[st.top()] += timestamp - prevTime + 1;

            st.pop();
            prevTime = timestamp + 1;
        }
    }

    return ans;
}

int main() {
    int n, m;

    cout << "Enter number of functions: ";
    cin >> n;

    cout << "Enter number of logs: ";
    cin >> m;

    vector<string> logs(m);

    cout << "Enter logs:\n";
    for(int i = 0; i < m; i++) {
        cin >> logs[i];
    }

    vector<int> ans = exclusiveTime(n, logs);

    cout << "Exclusive Time: ";
    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}
