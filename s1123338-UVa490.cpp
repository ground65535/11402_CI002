#include <stdio.h>
#include <stdlib.h>
#include <iostream>
#include <string>
//#include <algore.h>
using namespace std;
int main(void)
{
	int i = 0;
	int j = 0;
	int cnt = 1;
	int tmp = 0;
	char b;
	char out[100][1000];
	string a;
	
	while (cin.getline(out[tmp], 1000))
		tmp++;
	for (j = 0; j < 100; j++) {
		for (i = 0; i < 100; i++) {
			if (out[j][i] == '\0' && cnt < i)
				cnt = i;
			
		}
	}
	for (j = 0; j < cnt; j++) {
		for (i = tmp-1; i >=0 ; i++) {
			if (out[i][j] == 'NULL') {
				cout << " ";
			}
			cout << out[i][j];
			//cout << i << "==i\n";
		}
		cout << "\n";
	}
	cout << "\n";
	return 0;
}
