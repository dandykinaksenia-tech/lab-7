#pragma once
#include <exception>
#include <stdexcept>
#include <string>

class EmptyException // Власне порожнє виключення
{
};

class ParamsException // Власне виключення з полями-параметрами функції
{
    double a;     // Коефіцієнти лінійного рівняння
    double b;
public:
    ParamsException(double a, double b)  // Конструктор для збереження параметрів
    {
        this->a = a;
        this->b = b;
    }
    double GetA() const { return a; }  // Конструктор для збереження параметрів
    double GetB() const { return b; } // Отримання значення коефіцієнта b
};

class LinearException : public std::exception // Власне виключення, успадковане від стандартного exception
{ 
    double a;
    double b;
public:
    LinearException(double a, double b)   // Конструктор для збереження параметрів
    {
        this->a = a;
        this->b = b;
    }
    double GetA() const { return a; }  // Отримання значення коефіцієнта a
    double GetB() const { return b; } // Отримання значення коефіцієнта b
};
class linearEquation // Клас для роботи з лінійним рівнянням ax + b = 0
{
    double a;
    double b;
public:
    void init(double a, double b);
    void Read();
    void Display();
    std::string ToString();
    double SolveNoSpec(); // Метод без специфікації виключень
    bool SolveNoThrow(double& x) throw();  //Метод зі специфікацією throw()
    double SolveStdSpec() throw(std::invalid_argument);  // Метод із конкретною специфікацією стандартного виключення
    double SolveEmptySpec() throw(EmptyException);// Метод із порожнім власним виключенням
    double SolveParamsSpec() throw(ParamsException); // Метод із власним виключенням, що містить поля
    double SolveChildSpec() throw(LinearException); // Метод із власним виключенням - нащадком std::exception
};