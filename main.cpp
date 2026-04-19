// 1-mashq
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<vector<int>> v = {{1,2},{3,4}};
    for(auto row : v)
        for(int x : row)
            cout << x << " ";
}
// 2-mashq
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "aabbcc";
    set<char> st(s.begin(), s.end());

    for(char c : st) cout << c;
}
