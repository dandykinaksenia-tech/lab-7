#include "linearEquation.h"
#include <iostream>
#include <sstream>

using namespace std;

void linearEquation::init(double a, double b)
{
    this->a = a;
    this->b = b;
}
void linearEquation::Read()
{
    double a, b;
    cout << "Input a: " << endl;
    cin >> a;
    cout << endl;
    this->a = a;
    cout << "Input b: " << endl;
    cin >> b;
    cout << endl;
    this->b = b;
}
void linearEquation::Display()
{
    cout << this->a << "*x + (" << this->b << ") = 0" << endl;
}
std::string linearEquation::ToString()
{
    stringstream ss;
    ss << this->a << "*x + (" << this->b << ") = 0";
    return ss.str();
}
double linearEquation::SolveNoSpec()
{
    if (this->a == 0)
    {
        throw invalid_argument("a cannot be zero");
    }
    return -this->b / this->a;
}
bool linearEquation::SolveNoThrow(double& x) throw()
{
    try
    {
        if (this->a == 0)
        {
            throw invalid_argument("a cannot be zero");
        }
        x = -this->b / this->a;
        return true;
    }
    catch (...)
    {
        return false;
    }
}
double linearEquation::SolveStdSpec() throw(invalid_argument)
{
    if (this->a == 0)
    {
        throw invalid_argument("a cannot be zero");
    }
    return -this->b / this->a;
}
double linearEquation::SolveEmptySpec() throw(EmptyException)
{
    if (this->a == 0)
    {
        throw EmptyException();
    }
    return -this->b / this->a;
}
double linearEquation::SolveParamsSpec() throw(ParamsException)
{
    if (this->a == 0)
    {
        throw ParamsException(this->a, this->b);
    }
    return -this->b / this->a;
}
double linearEquation::SolveChildSpec() throw(LinearException)
{
    if (this->a == 0)
    {
        throw LinearException(this->a, this->b);
    }
    return -this->b / this->a;
}
