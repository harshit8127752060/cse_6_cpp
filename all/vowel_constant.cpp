#include <iostream>
using namespace std;

int main()
{
    char alph;
    cout << "Enter Alphabet: ";
    cin >> alph;

    switch (alph)
    {

    case 'a':
        cout << "vowel" << endl;
        break;
    case 'e':
        cout << "vowel" << endl;
        break;
    case 'i':
        cout << "vowel" << endl;
        break;
    case 'o':
        cout << "vowel" << endl;
        break;
    case 'u':
        cout << "vowel" << endl;
        break;
    default:
        cout << "Constant";
    }
}