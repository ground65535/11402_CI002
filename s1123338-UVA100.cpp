#include <stdio.h>
#include <iostream>
using namespace std;
int num(int n)
{
	int cnt = 1;
	int i = 0;
	int j = 0;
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
	int i = 0;
	int j = 0;
	int a = 0;
	int b = 0;
	int n = 0;
	int tmp = 0;
	while (cin >> a >> b) {
		tmp = 0;
		n = 0;
		//switch
		if (a > b) {
			n = a;
			a = b;
			b = n;
		}
		for (i = a; i <= b; i++) {
			tmp = num(i);
			if (n < tmp)
				n = tmp;
		}
		cout << a << " " << b << " " << n << "\n";
	}
}