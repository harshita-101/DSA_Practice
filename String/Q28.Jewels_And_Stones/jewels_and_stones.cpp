#include <iostream>
#include <unordered_set>
using namespace std;

int numJewelsInStones(string jewels, string stones) {
    unordered_set<char> jewelSet;
    int count = 0;

    for (char ch : jewels) {
        jewelSet.insert(ch);
    }

    for (char ch : stones) {
        if (jewelSet.find(ch) != jewelSet.end()) {
            count++;
        }
    }

    return count;
}

int main() {
    string jewels, stones;

    cout << "Enter jewels: ";
    cin >> jewels;

    cout << "Enter stones: ";
    cin >> stones;

    cout << "Number of jewels: "
         << numJewelsInStones(jewels, stones);

    return 0;
}