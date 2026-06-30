#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void)
{
    vector<string> lines;
    string line;
    int maxLength = 0;

    while (getline(cin, line)) {
        lines.push_back(line);

        if ((int)line.length() > maxLength)
            maxLength = line.length();
    }

    for (int col = 0; col < maxLength; col++) {
        for (int row = (int)lines.size() - 1; row >= 0; row--) {
            if (col < (int)lines[row].length())
                cout << lines[row][col];
            else
                cout << ' ';
        }

        cout << "\n";
    }

    return 0;
}
