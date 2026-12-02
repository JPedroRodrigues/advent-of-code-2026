#include <bits/stdc++.h>

using namespace std;

int main(int argc, char* argv[]) {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (argc < 2 || argc > 2) {
        cout << "Usage: /program.out <input-file.txt>" << '\n';
        return 1;
    }

    ifstream inputFile(argv[1]);

    if (!inputFile.is_open()) {
        cerr << "Error opening input file: " << argv[1] << '\n';
        return 1;
    }

    string line;
    unordered_map<int, int> ids;

    while(getline(inputFile, line)) {
        ids[stoi(line)]++;
    }

    vector<pair<int, int>> ids_v(ids.begin(), ids.end());

    sort(ids_v.begin(), ids_v.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });

    cout << ids_v[0].first * ids_v[1].first * ids_v[2].first << '\n';

    inputFile.close();
    return 0;
}