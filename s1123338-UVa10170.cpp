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
	while (cin >> a >> b) {
		for (i = a; i < b; i++) {
			b = b - i;
		}
		cout << i << "\n";
	}
}