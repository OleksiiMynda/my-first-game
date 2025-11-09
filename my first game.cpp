#include <iostream>


using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");
    srand(time(0));
    int a = rand() % 10;
    int b;

    cout << "Введіть число (b): ";
    cin >> b;

    while (true) {
        if (a == b) {
            cout << "Ви вгадали!" << endl;
            break;
        }
        else {
            cout << "Не вгадали, спробуйте ще раз: ";
            cin >> b;
        }
    }

    return 0;
}