// ConsoleApplication5.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}
int subtract(int a, int b)
{
    return a - b;
}
int multu(int a, int b)
{
    return a * b;
}
double delenie(int a, int b)
{
    return a / b;
}
double procent(int a, int b)
{
    return a % b;
}
double dop(int a, int b)
{
    return pow(a, b);
}

int main()
{
    setlocale(LC_ALL, "Ru");
    cout << "=== КАЛЬКУЛЯТОР v1.0 ===" << endl;
    cout << "Доступные операции: +, -" << endl;

        int a, b;
        char op;
        cout << "Введите выражение:";
        cin >> a >> op >> b;

        if (op == '+') 
        {
            cout << "Результат: " << add(a, b) << endl;
        }
        else if (op == '-')
        {
            cout << "Результат: " << subtract(a, b) << endl;
        }
        if (op == '*')
        {
            cout << "Результат: " << multu(a, b) << endl;
        }
        if (op == '/')
        {
            cout << "Результат: " << delenie(a, b) << endl;
        }
        if (op == '%')
        {
            cout << "Результат: " << procent(a, b) << endl;
        }
        if (op == '^')
        {
            cout << "Результат: " << dop(a, b) << endl;
        }
      
}

