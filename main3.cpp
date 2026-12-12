#include <iostream>`

using namespace std;
int countMany(const int a[], int n) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] > 15) {
            count++;
        }
    }
    return count;
}

int main() {
    int days;

    cout << "Введите колличество дней: " << endl;
    cin >> days;

    while (days < 1) {
        cout << "Дней должно быть от 1 и более! \n"
                "Введите заново:";
        cin >> days;
    }

    int array[days];

    for (int i = 0; i < days; i++) {
        cout << "Посылок за день №" << i + 1 << ": " << endl;
        cin >> array[i];
        while (array[i] > 100 || array[i] < 1) {
            cout << "Нужно число от 1 до 100! \n Введите заново:" << endl;
            cin >> array[i];
        }

    }

    cout << "Количество дней с количеством посылок более 15:  " << countMany(array, days);


}
