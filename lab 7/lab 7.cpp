#include <iostream>
#include "linearEquation.h"

using namespace std;

int main()
{
    linearEquation A; // Створення об'єкта лінійного рівняння
    
    cout << "Equation A:" << endl;

    A.Read(); // Введення коефіцієнтів рівняння
    A.Display(); // Виведення рівняння на екран
    cout << endl;
    cout << "1) No specification" << endl; // Виклик функції без специфікації виключень
    try
    {
        cout << "x = " << A.SolveNoSpec() << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "Caught exception: " << e.what() << endl; // Перехоплення стандартного виключення
    }
    cout << endl;
    cout << "2) Specification throw()" << endl; //Виклик функції зі специфікацією throw()
    double x = 0;
    if (A.SolveNoThrow(x)) // Перевірка результату виконання функції
        cout << "x = " << x << endl;
    else
        cout << "Error, function returned false" << endl;
    cout << endl;
    cout << "3) Specification throw(invalid_argument)" << endl; // Виклик функції з конкретною специфікацією виключення
    try
    {
        cout << "x = " << A.SolveStdSpec() << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "Caught exception: " << e.what() << endl; // Обробка стандартного виключення invalid_argument
    }
    cout << endl;
    cout << "4.1) Custom exception: empty class" << endl; // Використання власного виключення у вигляді порожнього класу
    try
    {
        cout << "x = " << A.SolveEmptySpec() << endl;
    }
    catch (const EmptyException&)
    {
        cout << "Caught exception: EmptyException (a cannot be zero)" << endl; // Перехоплення власного порожнього виключення
    }
    cout << endl;
    cout << "4.2) Custom exception: class with fields" << endl; // Використання власного виключення з полями-параметрами
    try
    {
        cout << "x = " << A.SolveParamsSpec() << endl;
    }
    catch (const ParamsException& e)
    {
        cout << "Caught exception: a cannot be zero (a = "
            << e.GetA() << ", b = " << e.GetB() << ")" << endl; // Отримання значень коефіцієнтів із об'єкта виключення
    }
    cout << endl;
    cout << "4.3) Custom exception: derived from std::exception" << endl;  //Використання власного виключення,
    // успадкованого від стандартного класу exception
    try 
    {
        cout << "x = " << A.SolveChildSpec() << endl;
    }
    catch (const LinearException& e)
    {
        cout << "Caught exception: a cannot be zero (a = "
            << e.GetA() << ", b = " << e.GetB() << ")" << endl;    // Перехоплення власного виключення з полями
    }
    return 0;
}