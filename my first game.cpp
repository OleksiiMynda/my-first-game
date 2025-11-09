#include <iostream>


using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");
    srand(time(0));
    int a = rand() % 10;
    int b;

    cout << "number (b): ";
    cin >> b;

    while (true) {
        if (a == b) {
            cout << "you win!" << endl;
            break;
        }
        else {
            cout << "Incorrect, try again: ";
            cin >> b;
        }
    }

    return 0;
}