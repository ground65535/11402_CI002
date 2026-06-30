#include <iostream>
using namespace std;

int main(void)
{
    int testCases;
    cin >> testCases;

    for (int caseNumber = 1; caseNumber <= testCases; caseNumber++) {
        int a, b;
        cin >> a >> b;

        int sum = 0;

        for (int i = a; i <= b; i++) {
            if (i % 2 != 0)
                sum += i;
        }

        cout << "Case " << caseNumber << ": " << sum << "\n";
    }

    return 0;
}
