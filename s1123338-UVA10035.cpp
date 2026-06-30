#include <stdio.h>
#include <iostream>
using namespace std;

int main(void)
{
	int i = 0;
	int j = 0;
	int a = 0;
	int b = 0;
	int n = 0;
	int tmp = 0;
	int cnt = 0;
	while (cin >> a >> b)  {
		if (a == 0 && b == 0)
			break;
		tmp = 0;
		n = 0;
		cnt = 0;
		while (a >= 1 || b >= 1) {
			if ((a % 10 + b % 10) > 9) {
				cnt++;
			}
			a = a / 10;
			b = b / 10;
		}
		if (cnt == 0)
			cout << "No carry operation.\n";
		if (cnt == 1)
			cout << "1 carry operation.\n";
		if (cnt > 1)
			cout << cnt << " carry operations.\n";
	}
}