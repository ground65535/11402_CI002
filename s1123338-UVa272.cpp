#include <stdio.h>
#include <stdlib.h>
#include <iostream>
using namespace std;
int main(void)
{
	int i = 0;
	int j = 0;
	int cnt = 1;
	int tmp = 0;
	char b;
	char out[1000];
	string a;
	while (cin>>b) {
		if (b == '"') {
			if (cnt == 1) {
				cout << "``";
				cnt = 2;
			}
			else {
				if(cnt==2)
					cout << "''";
					cnt = 1;
			}
		}
		else
		{
			cout << b;
		}
	}

}