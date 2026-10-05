#include <iostream>
#include <cmath>// підключення бібліотеки математичних функцій
using namespace std;

int main()
{
  // Integer40.
  // Дано M гривень.
  // Знайти, скільки купюр по 200 грн можна видати і яка решта залишиться.
  cout << " Integer40.\n";
  int M, res, bub; // декларація цілих змінних
  // введення данних
  cout << "M = "; cin >> M;
  // підрахунок
  res = M / 200;
  bub = M % 200;
  // виведення результату
  cout << "Можна видати: " << res << " купюр по 200" << endl;
  cout << "решта залишиться: " << bub << endl;

  
  
  // Boolean31.
  // Дано цілі числа a, b, c, що є сторонами деякого трикутника.
  // Перевірити істинність висловлювання: «Трикутник з сторонами a, b, c є рівнобедреним».
  cout << "\n Boolean31.\n";
  int a, b, c;
  // введення данних
  cout << "a = "; cin >> a;
  cout << "b = "; cin >> b;
  cout << "c = "; cin >> c;
  // підрахунок
  bool is_pos = a == b || b == c || c == a ; // визначення ЛОГІЧНОЇ змінної
  // виведення результату
  cout << "Трикутник з сторонами a, b, c є рівнобедреним: " << boolalpha << is_pos << endl;
  
  

  // Math6.
  // y = ...
  cout << "\n Math6.\n";
  double x, num, denom, sqrt5, y; // декларація дійсних змінних
  // введення данних
  cout << "Real argument x = ";
  cin >> x;
  // підрахунок
  sqrt5 = pow(fabs(2*x*x - fabs(sin(x))*tan(x)), 1/5.0); // проміжна змінна
  num = sqrt5 * pow(2.5, cos(x)); // чисельник
  denom = 0.625 + 2*log2(x+7.5); // знаменник
  y = num / denom;
  // виведення результату
  cout << "Function y = " << y << endl;
  

  return 0;
}