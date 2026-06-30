#include<stdio.h>
#include<iostream>
using namespace std;
int main(void)
{
	int n = 0;
	int i = 0;
	int j = 0;
	int a = 0;
	int b = 0;
	int cnt = 0;
	cin >> n;
	for (i = 0; i < n; i++) {
		cin >> a;
		cin >> b;
		cnt = 0;
		for (j = a; j <= b; j++) {
			if (j % 2 > 0)
				cnt = cnt + j;
		}
		cout << "Case" << i + 1 << ":" << cnt << "\n";
	}
}