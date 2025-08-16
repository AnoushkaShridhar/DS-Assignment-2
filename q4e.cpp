#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;
    cout << "Enter an uppercase character: ";
    cin >> ch;

    if (isupper(ch))
        cout << "Lowercase: " << char(tolower(ch));
    else
        cout << "Character is not uppercase!";
    return 0;
}

