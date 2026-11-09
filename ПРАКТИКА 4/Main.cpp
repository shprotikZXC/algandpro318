#include <iostream>
#include <cmath>
using namespace std;

// оголошення функцій задач
//Описати функцію IsPower5 (K) логічного типу,повертає True, якщо цілий параметр 0 <K <3000) є ступенем числа 5, і False в іншому випадку. З її допомогою знайти кількість степенів числа 5 в наборі з 10 цілих додатних чисел.
void task_Proc36();
//Описати функцію CalcMedian(a, b, c) дійсного типу, яка обчислює медіану трикутника, проведену до сторони a, за формулою ma = 1⁄2√(2b2 + 2c2 - a2). За допомогою цієї функції знайти медіани для трьох трикутників з даними сторонами.
void task_Proc49();
//Дано цілі додатні числа A, B, C. На прямокутнику розміру A × B розміщено максимально можлива кількість квадратів зі стороною C (без накладання). Знайти кількість квадратів, розміщених на прямокутнику, а також площу незайнятої частини прямокутника.
void task_Int29();
// оголошення допоміжних функцій
//перевірка чи є ступенем числа 5
bool IsPower5(int K);
//обчислення медіани
double CalcMedian(double a, double b, double c);
//обчислення кількості квадратів 
int CalcKilkist(int A, int B, int C); 
//обчислення площи незайнятої частини прямокутника
int CalcPloshad(int A, int B, int C);
//введення вхідних значень з консолі з перевіркою їх на коректність
bool InputNum(int &A);
//виведення результату в консоль
void PrintRes(int kil, int S);

int main() {
  int menu;
  cout << "Task number:";
  cin >> menu;
  // перемикання між завданнями
  switch (menu)
  {
    case 1: task_Proc36(); break; // Завдання 1
    case 2: task_Proc49(); break; // Завдання 2
    case 3: task_Int29(); break; // Завдання 3
    default: cout << "Wrong task! (Only 1,2,3)" << endl; //повідомлення про помилку
  }
}

// завдання 1 реалізація
void task_Proc36() {
  int K;
  cout << "************* Proc 36 *****************\n";
  cout << "Integer number:\n";
  cin >> K;
  bool is_power5 = IsPower5(K);
  if (is_power5) 
    cout << "K є ступенем числа 5";
  else
    cout << "K не є ступенем числа 5";
}
// завдання 2 реалізація
void task_Proc49() {
  int a, b, c;
  cout << "************* Proc 49 *****************\n";
  cout << "Integer number:\n";
  cin >> a;
  cin >> b;
  cin >> c;
  double m = CalcMedian(a, b, c);
  cout << "Медіана трикутника = " << m << endl;
}
// завдання 3 реалізація
void task_Int29() {
  int A, B, C;
  cout << "************* Integer 29 *****************\n";
  if (!InputNum(A) || !InputNum(B) || !InputNum(C))
    return;
  int kil = CalcKilkist(A, B, C);
  int S = CalcPloshad( A, B, C);
  PrintRes(kil, S);
}
//перевірка чи є ступенем числа 5
bool IsPower5(int K) {
  // 3125 = 5^5. Якщо K > 0 і 3125 ділиться на K без остачі, то K — степінь п'ятірки.
  return (K > 0) && (3125 % K == 0);
}
//обчислення медіани
double CalcMedian(double a, double b, double c) {
  return 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
}
//обчислення кількості квадратів 
int CalcKilkist(int A, int B, int C) {
  return (A / C) * (B / C); 
}
//обчислення площи незайнятої частини прямокутника
int CalcPloshad(int A, int B, int C) {
  return (A * B) - CalcKilkist(A, B, C) * (C * C);
}
bool InputNum(int &A) {
    cout << "Integer number:\n";
    cin >> A;
    if (cin.fail()) {
         cout << "ERROR";
         return false; 
    }
    if (A < 0) {
         cout << "ERROR";
         return false; 
    }
    return true;
}
void PrintRes(int kil, int S) {
    cout << "Кількість квадратів = " << kil << endl;
    cout << "Площа незайнятої частини прямокутника = " << S << endl;   
}
