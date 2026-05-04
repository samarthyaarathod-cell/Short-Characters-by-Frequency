#include <bits/stdc++.h>
using namespace std;

string frequencySort(string s) {
    unordered_map<char, int> freq;

    for (char c : s) freq[c]++;

    priority_queue<pair<int, char>> pq;

    for (auto &p : freq) {
        pq.push({p.second, p.first});
    }

    string result = "";

    while (!pq.empty()) {
        int count = pq.top().first;
        char ch = pq.top().second;
        pq.pop();
        result.append(count, ch);
    }

    return result;
}

int main() {
    string s = "tree";
    cout << frequencySort(s) << endl;
    return 0;
}