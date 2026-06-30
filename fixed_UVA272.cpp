#include <iostream>
using namespace std;

int main(void)
{
    char ch;
    bool openingQuote = true;

    while (cin.get(ch)) {
        if (ch == '"') {
            if (openingQuote)
                cout << "``";
            else
                cout << "''";

            openingQuote = !openingQuote;
        } else {
            cout << ch;
        }
    }

    return 0;
}
