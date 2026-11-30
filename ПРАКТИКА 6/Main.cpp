#include <iostream> 
#include <cmath>    

using namespace std; 

const int N = 50; // Максимально допустимий розмір масиву

// Оголошення функцій 
void task2();  // Завдання 1 (варіант 2)
void task65(); // Завдання 2 (варіант 65)

void powers_of_2(int arr[N], int n);     // Заповнення масиву степенями двійки
void add_ak(int arr[N], int n, int k);     // Збільшення елементів масиву на значення K-го елемента

void input_array(int in_arr[N], int &in_n);           // Введення розміру та елементів масиву
void output_array(const int out_arr[N], int out_n);    // Виведення елементів масиву на екран

int main() {
    int menu; 

    do {
        cout << "\n1 - Task 2\n2 - Task 65\n0 - Exit\n";
        cin >> menu;

        // Перевірка на помилку вводу 
        if (cin.fail()) {
            cin.clear();               
            cin.ignore(1000, '\n');    
            menu = -1;                 
        }

        // Вибір дії залежно від введеного пункту меню
        switch (menu) {
            case 1: task2(); break;                     
            case 2: task65(); break;                     
            case 0: cout << "Exit..." << endl; break;    
            default: cout << "Wrong task!" << endl;      
        }
    } while (menu != 0);

    return 0; 
}

// Реалізація завдання 2
void task2() {
    int A[N], n; // Масив та його розмір

    do {
        cout << "Number of elements: ";
        cin >> n;

        // Перевірка коректності введення
        if (cin.fail()) {
            cin.clear();            
            cin.ignore(1000, '\n'); 
            n = 0;               
        }

        // Перевірка допустимого розміру масиву
        if (n < 2 || n > N) {
            cout << "Error!" << endl;
        }
    } while (n < 2 || n > N); // Повторювати, поки розмір не стане коректним

    powers_of_2(A, n);   // Обробка масиву (запис степенів двійки)
    output_array(A, n);  // Виведення результату
}

// Реалізація завдання 65
void task65() {
    int A[N], n, K; // Масив, кількість елементів та номер K

    input_array(A, n); // Введення масиву

    cout << "Enter K (1 <= K <= " << n << "): ";
    cin >> K;

    // Перевірка коректності введення K: має бути числом у межах від 1 до n
    while (cin.fail() || K < 1 || K > n) {
        cin.clear();            
        cin.ignore(1000, '\n');
        cout << "Error! Enter K (1 <= K <= " << n << "): ";
        cin >> K;
    }

    add_ak(A, n, K);   // Зміна елементів масиву на значення K-го елемента
    output_array(A, n); // Виведення масиву
}

void powers_of_2(int arr[N], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = pow(2, i + 1); // Обчислення 2^(i+1) і запис у масив
    }
}

void add_ak(int arr[N], int n, int k) {
    int Ak = arr[k - 1]; // Отримання значення k-го елемента масиву
    for (int i = 0; i < n; i++) {
        arr[i] += Ak; // Присвоєння цього значення кожному елементу
    }
}

// Введення розміру масиву 
void input_array(int in_arr[N], int &in_n) {
    do {
        cout << "Number of elements: ";
        cin >> in_n;

        // Перевірка коректності введення
        if (cin.fail()) {
            cin.clear();            
            cin.ignore(1000, '\n'); 
            in_n = 0;               
        }

        // Перевірка допустимого розміру масиву
        if (in_n < 2 || in_n > N) {
            cout << "Error!" << endl;
        }
    } while (in_n < 2 || in_n > N); // Повторювати, поки розмір не стане коректним

    // Цикл введення кожного елемента масиву
    for (int i = 0; i < in_n; i++) {
        cout << "Element " << i + 1 << " : ";
        cin >> in_arr[i];

        // Обробка помилки вводу елемента масиву
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            in_arr[i] = 0; 
        }
    }
}

// Виведення елементів масиву на консоль
void output_array(const int out_arr[N], int out_n) {
    cout << "Array elements: " << endl;

    // Якщо масив порожній 
    if (out_n == 0) {
        cout << "(empty)" << endl;
        return; 
    }

    // Послідовний вивід усіх елементів через пробіл
    for (int i = 0; i < out_n; i++) {
        cout << out_arr[i] << " ";
    }
    cout << endl;
}