#include <iostream>
#include <cmath>
using namespace std;

//If32.Дано ціле число. Якщо воно є додатним, то відняти від нього 8;
// інакше не змінювати його. Вивести отримане число.
void task_if32(); // завдання 1 декларація функції
//If34.
void task_if34();
// Дано координати точки на площині (x, y).
// Визначити, чи потрапляє точка в фігуру заданого кольору (або групу фігур)
// і вивести відповідне повідомлення.
void task_geom11();// завдання 2 декларація функції

int main() {
  int menu;
  cout << "Task number:";
  cin >> menu;
  // перемикання між завданнями
  switch (menu)
  {
    case 1: task_if32(); break; // Завдання 1
    case 2: task_if34(); break; // Завдання 2
    case 3: task_geom11(); break; // Завдання 3
    default: cout << "Wrong task! (Only 1,2,3)" << endl; //повідомлення про помилку
  }
}
// завдання 1 реалізація
void task_if32() {
  int x, h;
  cout << "************* If 32 *****************" << endl;
  cout << "Integer number:";
  cin >> x;
  if (x < 0) {
    h = 2*x;
  }
  else if (0 <= x && x < 3) {
    h = x;
  }
  else {  
    h = 6 - x;
  }
  cout << "\nh(x) = " << h << endl;
}
// завдання 2 реалізація
void task_if34() {
  int x, v;
  cout << "************* If 34 *****************" << endl;
  cout << "Integer number:";
  cin >> x;
  if (x < 1)
    v = x*x - 2*x;
  else if (1 <= x && x <= 3)
    v = 2*x + 1;
  else
    v = 7;
  cout << "\nv(x) = " << v << endl;
}
// завдання 3 реалізація
void task_geom11 () {
  double r; // радіус
  double x, y; // координати точки
  cout << "************* Geom 11 *****************" << endl;
  cout << "Введіть r: ";
  cin >> r;
  if (cin.fail() || r <= 0)
  {
    cerr << "Некоректні дані!" << endl;
    return;
  }
  cout << "Введіть координати точки (x, y): ";
  cin >> x >> y;
  if (!cin)
  {
    cout << "Не числові дані!" << endl;
    return;
  }
  double R2 = r * r;
  double circleDown = pow(x + r, 2) + pow(y + r, 2);
  double circleUp = pow(x - r, 2) + pow(y - r, 2);
  bool inCircleDown = circleDown <= R2 && (-x - 2*r) <= y;
  bool inCircleUp = circleUp <= R2 && (-x + 2*r) <= y && x <= r;
  if (inCircleDown || inCircleUp) {
     cout << "Точка належить області 11 (салатова частина)." << endl;
  } else {
     cout << "Точка НЕ належить області 11." << endl;
  }
}