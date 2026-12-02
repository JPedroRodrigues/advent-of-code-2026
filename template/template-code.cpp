#include <bits/stdc++.h>

using namespace std;

int main(int argc, char* argv[]) {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (argc < 2 || argc > 1) {
        cout << "Usage: /program.out <input-file.txt>" << '\n';
        return 1;
    }

    ifstream inputFile(argv[1]);

    if (!inputFile.is_open()) {
        cerr << "Error opening input file: " << argv[1] << '\n';
        return 1;
    }

    string line;

    while(getline(inputFile, line)) {
        cout << line << '\n';
    }

    inputFile.close();

    return 0;
}