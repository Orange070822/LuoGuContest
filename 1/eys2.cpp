#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;


string getExpectedChild(const string& p1, const string& p2) {
    if (p1 == "brown" || p2 == "brown") {
        return "brown";
    }
    if (p1 == "green" || p2 == "green") {
        return "green";
    }
    return "blue";
}

int main() {
    string s1, s2, s3;
    cin >> s1 >> s2 >> s3;
    vector<string> colors = {"blue", "brown", "green"};
    vector<string> results;
    for (const string& c1 : colors) {
        for (const string& c2 : colors) {
            for (const string& c3 : colors) {
                if (s1 != "." && s1 != c1) continue;
                if (s2 != "." && s2 != c2) continue;
                if (s3 != "." && s3 != c3) continue;
                if (getExpectedChild(c1, c2) == c3) {
                    results.push_back(c1 + " " + c2 + " " + c3);
                }
            }
        }
    }
    if (results.empty()) {
        cout << "Incorrect" << endl;
    } else {
        sort(results.begin(), results.end());
        for (const string& res : results) {
            cout << res << endl;
        }
    }

    return 0;
}
