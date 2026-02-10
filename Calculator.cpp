#include "Calculator.h"
#include <iostream>
#include <stdexcept>
using namespace std;

Calculator::Calculator()
{
}

void Calculator::run()
{
    double result;

    while (true)
    {
        a = inputNumber("1つ目の数値を入力してください");
        op = inputOperator();
        b = inputNumber("2つ目の数値を入力してください");

        try
        {
            result = calculate(a, op, b);
            cout << a << op << b << "=" << result << endl;
        }
        catch (runtime_error &error)
        {
            cout << error.what() << endl;
        }

        if (!askContinue())
            break;
    }
}

double Calculator::inputNumber(const string &message)
{
    double value;

    while (true)
    {
        cout << message << endl;
        cin >> value;

        if (!cin.fail())
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cout << "数値を入力してください\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

char Calculator::inputOperator()
{
    char op;

    while (true)
    {
        cout << "演算子を入力してください （+ - * /）" << endl;
        cin >> op;

        if (op == '+' || op == '-' || op == '*' || op == '/')
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return op;
        }

        cout << "演算子を入力してください（+ - * /）" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

bool Calculator::askContinue()
{
    char cont;
    while (true)
    {
        cout << "続けますか？（y/n）" << endl;
        cin >> cont;

        if (cont == 'y')
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return true;
        }

        if (cont == 'n')
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return false;
        }

        cout << "yかnで入力してください\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

double Calculator::calculate(double a, char op, double b)
{
    switch (op)
    {
    case '+':
        return a + b;
    case '-':
        return a - b;
    case '*':
        return a * b;
    case '/':
        if (b == 0.0)
        {
            throw runtime_error("0で割ることはできません");
        }
        return a / b;

    default:
        throw runtime_error("不明なエラーです");
    }
}