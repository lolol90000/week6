#include <iostream>
#include <string>
using namespace std;

int main()
{
    string password;
    bool isCorrect = false;
    int attempts = 0;

    while (!isCorrect)
    {
        cout << "Enter password: ";
        cin >> password;
        attempts++;

        if (password == "271")
        {
            isCorrect = true;
        }
    }

    cout << "Access granted." << endl;
    cout << "Number of attempts: " << attempts << endl;

    return 0;
}