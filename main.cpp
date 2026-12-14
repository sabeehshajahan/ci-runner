#include <bits/stdc++.h>
using namespace std;

// TODO (what-is-ci): implement per the lesson description.

int main() {
    string line;
    getline(cin, line);
    string newstr = line.substr(6);
    stringstream ss(newstr);
    vector<string> tokens;
    string item;
    while(getline(ss, item, ',')) {
        tokens.push_back(item);
    }
    
vector<string> stages = {
    "setup", "lint", "build", "test", "security", "artifact", "deploy"
};
vector<string> temp;

    vector<int> arr;
    for (auto x: tokens) {
        int index = find(stages.begin(), stages.end(), x) - stages.begin();
        if (index<stages.size()) arr.push_back(index);
        else temp.push_back(x);
    }
    sort(arr.begin(),arr.end());
    string sep="";
    for (auto x: arr) {
        cout << sep << stages[x];
        sep = ",";
    }
    for (auto x: temp) {
        cout << sep << x;
        sep = ",";
    }
    cout << '\n';
}
