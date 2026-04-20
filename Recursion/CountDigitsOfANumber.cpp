#include <iostream>
using namespace std;

int countingDigitsOfANumberHelper(int number, int count)
{

    if (number == 0)
        return count;

    int digit = number % 10;
    count++;

    return countingDigitsOfANumberHelper(number / 10, count);
}

int countingDigitsOfANumber(int number)
{

    if (number == 0)
        return 1;

    return countingDigitsOfANumberHelper(number, 0);
}

int main()
{

    cout << countingDigitsOfANumber(2143) << endl;
}