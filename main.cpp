#include <iostream>
using namespace std;

int main() {
    int choice;
    int firstNum = 0, secondNum = 0;
    bool numbersEntered = false;

    do {
        cout << "\n=== Week 6 Menu Program ===" << endl;
        cout << "1) Input two integers (firstNum < secondNum)" << endl;
        cout << "2) Display all odd numbers between them (while loop)" << endl;
        cout << "3) Display sum of even numbers between them (for loop)" << endl;
        cout << "4) Quit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                // do...while validation (REQUIRED)
                do {
                    cout << "Enter two integers (firstNum secondNum): ";
                    cin >> firstNum >> secondNum;

                    if (firstNum >= secondNum) {
                        cout << "Invalid input. firstNum must be less than secondNum.\n";
                    }
                } while (firstNum >= secondNum);

                numbersEntered = true;
                break;
            }

            case 2: {
                if (!numbersEntered) {
                    cout << "Please enter numbers first (Option 1)." << endl;
                    break;
                }

                cout << "Odd numbers between " << firstNum << " and " << secondNum << ": ";

                int i = firstNum + 1;
                // while loop (REQUIRED)
                while (i < secondNum) {
                    if (i % 2 != 0) {
                        cout << i << " ";
                    }
                    i++;
                }
                cout << endl;
                break;
            }

            case 3: {
                if (!numbersEntered) {
                    cout << "Please enter numbers first (Option 1)." << endl;
                    break;
                }

                int sum = 0;
                // for loop (REQUIRED)
                for (int i = firstNum + 1; i < secondNum; i++) {
                    if (i % 2 == 0) {
                        sum += i;
                    }
                }

                cout << "Sum of even numbers between " << firstNum
                     << " and " << secondNum << " is: " << sum << endl;
                break;
            }

            case 4:
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice. Try again." << endl;
        }

    } while (choice != 4);

    return 0;
}