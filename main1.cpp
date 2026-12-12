#include <iostream>
using namespace std;

int main() {
    const int days = 5;
    int array[days];

    for (int i = 0; i < days; i++) {
        cout << "Посылок за день " << i + 1 << ": ";
        cin >> array[i];
        while (array[i] < 0 || array[i] > 100) {
            cout << "Нужно число от 0 до 100: ";
            cin >> array[i];
        }
    }

    int result = -1;
    for (int i = 0; i < days; i++) {
        if (array[i] == 0) {
            result = i + 1;
            break;
        }
    }

    cout << result << endl;
    return 0;
}