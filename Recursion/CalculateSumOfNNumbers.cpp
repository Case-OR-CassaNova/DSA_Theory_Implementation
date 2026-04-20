#include <iostream>
using namespace std;

int calculateSumOfNNumbers(int n)
{

    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    return n + calculateSumOfNNumbers(n - 1);
}

int main()
{

    cout << calculateSumOfNNumbers(8) << endl;
}