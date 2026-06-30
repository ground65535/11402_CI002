#include <iostream>
using namespace std;

int cycleLength(long long n)
{
    int cnt = 1;

    while (n != 1) {
        if (n % 2 == 0)
            n = n / 2;
        else
            n = n * 3 + 1;

        cnt++;
    }

    return cnt;
}

int main(void)
{
    int a, b;

    while (cin >> a >> b) {
        int originalA = a;
        int originalB = b;

        if (a > b) {
            int temp = a;
            a = b;
            b = temp;
        }

        int maxCycle = 0;

        for (int i = a; i <= b; i++) {
            int currentCycle = cycleLength(i);

            if (currentCycle > maxCycle)
                maxCycle = currentCycle;
        }

        cout << originalA << " " << originalB << " " << maxCycle << "\n";
    }

    return 0;
}
