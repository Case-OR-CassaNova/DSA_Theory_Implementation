#include <iostream>
using namespace std;

int sumofDigitsUsingRecursion(int number)
{

    if (number == 0)
        return 0;

    int digit = number % 10;

    return digit + sumofDigitsUsingRecursion(number / 10);
}

int main()
{

    cout << sumofDigitsUsingRecursion(482) << endl;
}