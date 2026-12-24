#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include <cmath>
#include "operations.h"

using namespace std;

double readnum()
{
    string text = "";

    while (true)
    {
        string cmd;

        cout << "Число: " << text << endl;
        cout << "Вводите цифры (b - для удаления, ok - готово)" << endl;

        cin >> cmd;

        if (cmd == "ok")
        {
            if (text == "" || text == "." || text == "-" || text == "-.")
            {
                cout << "Введите корректное число." << endl;
                continue;
            }
            double num = stod(text);

            if (!isfinite(num))
            {
                cout << "Ошибка! Слишком большое число." << endl;
                continue;
            }
            return num;
        }
        else if (cmd == "b")
        {
            if (text.size() > 0)
                text.pop_back();
        }
        else
        {
            for (char c : cmd)
            {
                if (c >= '0' && c <= '9')
                    text += c;
                else if (c == '.' && text.find('.') == string::npos)
                    text += c;
                else if (c == '-' && text == "")
                    text += c;
            }
        }
    }
}

int main()
{
    cout << "=== Калькулятор ===" << endl;

    double res = readnum();

    while (true)
    {
        cout << "Операция (+ - * /), q - для выхода" << endl;

        char op;
        cin >> op;

        if (op == 'q')
            break;
        
        double sec = readnum();

        bool error;
        double answer = calculate(res, sec, op, error);

        if (error)
        {
            cout << "Деление на ноль или неверная операция" << endl;
        }
        else
        {
            res = answer;
            cout << "Результат: " << res << endl;
        }
    }

    return 0;
}
