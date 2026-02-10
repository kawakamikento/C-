#pragma once
#include <string>

class Calculator
{
private:
    double a;
    double b;
    char op;

    double inputNumber(const std::string &message);
    char inputOperator();
    bool askContinue();
    double calculate(double x, char op, double y);

public:
    Calculator();
    void run();
};
