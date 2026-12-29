// Roll number: 12345
// Lab: Cryptography and Network Security
// Experiment: 1
// Saved on: 29 Dec 2026, 1:43 pm

#include <iostream>

#include <string>

using namespace std;

int main()

{

    string str;

    string str1 = "";

    // Read input string

    getline(cin,str);

    // XOR each character with 0

    for (int i = 0; i < str.length(); i++)

    {

        str1 += char(str[i] ^ 0);

    }

    // Print result

    cout << str1 << endl;

    return 0;

}
