#include <iostream>
using namespace std;

int main(void)
{
    long long start, days;

    while (cin >> start >> days) {
        long long current = start;

        while (days > current) {
            days -= current;
            current++;
        }

        cout << current << "\n";
    }

    return 0;
}
