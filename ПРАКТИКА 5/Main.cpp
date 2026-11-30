#include <iostream>
#include <iomanip>
#include <cmath> 

using namespace std;

// оголошення функцій 
// Завдання 1 (варіант 10)
void task10();
// Завдання 2 (варіант 14)
void task14();
// Завдання 3 (варіант 4)
void task4();

int main() {
    int menu;
    // Головне меню вибору завдання
    do {
        cout << "\n1 - Task 10\n2 - Task 14\n3 - Task 4\n0 - Exit\n";
        cin >> menu;
        // Перевірка на коректність введення пункту меню
        if (cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            menu = 0;
        }
        switch (menu) {
            case 1: task10(); break;
            case 2: task14(); break;
            case 3: task4(); break;
            case 0: cout << "Exit..." << endl; break;
            default: cout << "Wrong task!" << endl;
        }
    } 
    while (menu != 0);

    return 0;
}
//Завдання 1
void task10() {
    double a, x, y;
    double r, cy;
    int n, c = 0;
    bool inRect, inCircle;

    // Введення та перевірка сторони квадрата a
    cout << "Enter a (> 0): ";
    cin >> a;
    while (cin.fail() || a <= 0 ) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Error! Enter a, b (> 0): ";
        cin >> a;
    }

    // Введення та перевірка кількості точок n
    cout << "Number of n (> 0): ";
    cin >> n;
    while (cin.fail() || n <= 0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Error! Enter n (> 0): ";
        cin >> n;
    }

    r = a / 2.0; // Радіус вписаного кола дорівнює половині сторони квадрата
    cy = -a / 2.0; //Координата Y центра кола

    for (int i = 1; i <= n; i++) {
        cout << "Point:" << i << " (x y): ";
        cin >> x >> y;
        // Перевірка належності точки квадрату зі стороною a
        bool inSquare = (x >= -a / 2.0 && x <= a / 2.0 && y >= -a && y <= 0);
        // Формула кола
        bool inCircle = (x * x + (y - cy) * (y - cy) <= r * r);
        // Рівняння діагоналі y = x - a/2
        double diagY = x - a / 2.0; 
        // Умови для трьох частин коричневої області
        bool inZone1 = (x <= 0 && inCircle && y <= diagY);// Ліва частина всередині кола та нижче діагоналі
        bool inZone2 = (x <= 0 && !inCircle && y >= diagY);// Ліва частина поза колом та вище діагоналі (лівий нижній куточок квадрата)
        bool inZone3 = (x >= 0 && !inCircle && y <= diagY);// Права частина поза колом та нижче діагоналі (правий верхній куточок квадрата)
        // Якщо точка в квадраті та потрапляє в одну із зафарбованих зон
        if (inSquare && (inZone1 || inZone2 || inZone3)) {
            c++;
        }
    }
    cout << "Points inside shaded area: " << c << endl;
}
// Завдання 2
void task14() {
    double x, fact, sum, res;
    int n;
    // Введення дійсного числа x
    cout << "Enter x: ";
    cin >> x;
    while (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Error! Enter x: ";
        cin >> x;
    }
    // Введення натурального числа n
    cout << "Enter natural n: ";
    cin >> n;
    while (cin.fail() || n < 1) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Error! Enter natural n: ";
        cin >> n;
    }

    sum = 0;// Початкове значення суми ряду
    for (int i = 1; i <= n; i++) {
        // Обчислення факторіалу
        fact = 1;
        for (int j = 1; j <= i + 2; j++) {
            fact *= j;
        }
        res = pow(x, 2 * i - 1) / fact;
        sum += res;
        if (i % 3 == 0) {
            cout << "i = " << i << ": " << res << endl;
        }
    }
    cout << " sum = " << sum << endl;
}  
// Завдання 3
void task4() {
    double u, sum;
    int n = 1, M;
    const double E = 1E-10;
    const double G = 1E+5;
    // Виведення проміжних результатів M
    cout << "Output step M: ";
    cin >> M;
    while (cin.fail() || M < 1) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Error! Enter M (M > 0): ";
        cin >> M;
    }
    // Обчислення першого члена ряду
    u = pow(n, 3) / pow(2, n + 1);
    sum = u;
    // Налаштування формату виведення: фіксована крапка та 16 знаків після коми
    cout << fixed << setprecision(16);

    while (abs(u) >= E && abs(u) <= G) {
        // Виведення поточного члена та суми кожні M кроків
        if (n % M == 0) {
            cout << "n = " << n << " u = " << u << " sum = " << sum << endl;
        }
        n++;
        // Обчислення наступного члена ряду
        u = pow(n, 3) / pow(2, n + 1);
        // Додавання поточного члена до загальної суми
        sum += u;
    }
    // Виведення результату після зупинки циклу
    cout << "Stopped at n = " << n << " u = " << u << endl;
    // Якщо останній член менший за точність E — ряд збігається
    if (abs(u) < E) {
        cout << "Series converges, sum = " << sum;
    } else {
        // Якщо перевищено поріг G — ряд розбігається
        cout << "Series doesn't converge" << sum;
    }
}
