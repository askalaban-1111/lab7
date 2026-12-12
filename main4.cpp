#include <iostream>
using namespace std;
void addParcel(int a[][3], int rows) {
 for (int i = 0; i < rows; i++) {
  for (int j = 0; j < 3; j++) {
   if (a[i][j] < 100) {
    a[i][j]++;
   }
   cout << a[i][j] << " ";
  }
  cout << endl;
 }
}



int main () {
int days;

 cout << "Дни: ";
 cin >> days;

 int array[days][3];

 for (int i = 0; i < days; i++) {
  for (int j = 0; j < 3; j++) { cout << "Посылок за день №" << i + 1 << " отделение №" << j + 1 << ":" << endl;
   cin >> array[i][j];
   while (array[i][j] > 100 || array[i][j] < 1) {
    cout << "Нужно число от 1 до 100! \n Введите заново:" << endl;
    cin >> array[i][j];
   }
  }
 }

 addParcel(array, days);
}
