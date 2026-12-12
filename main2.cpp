#include <iostream>

using namespace std;

int main () {
    int const departments = 2;
    int const days = 3;
    int array [departments][days];

    for (int a = 0; a < departments; a++) {
        for (int b = 0; b < days; b++) {
            cout <<"Отделение: №" << a + 1 << " Посылок за день №" << b + 1 << ": ";
            cin >> array[a][b];
            while (array[a][b] < 0 || array[a][b] > 100) {
                cout << "нужно число от 0 до 100: ";
                cin >> array[a][b];
            }
        }
    }

    for (int b = 0; b < days; b++) {
        int sum = 0;
        for (int a = 0; a < departments; a++) {
            sum += array[a][b];
        }
        cout << "День №" << b + 1 << " " << sum << " посылок" << "\n";
    }

    return 0;

}
