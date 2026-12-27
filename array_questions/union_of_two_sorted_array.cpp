#include <bits/stdc++.h>
using namespace std;

vector<int> sortedArray(vector<int> a, vector<int> b) {
    set<int> st;

    // Insert elements of first array
    for (int i = 0; i < a.size(); i++) {
        st.insert(a[i]);
    }

    // Insert elements of second array
    for (int i = 0; i < b.size(); i++) {
        st.insert(b[i]);
    }

    // Store unique sorted elements
    vector<int> ans;

    for (auto it : st) {
        ans.push_back(it);
    }

    return ans;
}

int main() {
    vector<int> a = {1, 2, 3, 4, 5};
    vector<int> b = {2, 3, 4, 6, 7};

    vector<int> ans = sortedArray(a, b);

    cout << "Union of two arrays: ";

    for (auto it : ans) {
        cout << it << " ";
    }

    return 0;
}