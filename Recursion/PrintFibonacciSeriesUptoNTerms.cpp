#include <iostream>
using namespace std;

void printFiboancciHelper(int n, int a, int b)
{

    if (n <= 0)
        return;

    cout << a << " ";
    cout << b << " ";

    int c = a + b;

    printFiboancciHelper(n - 2, c, c + b);
}

void printFibonacciSeriesUptoNTerms(int n)
{

    cout << 0 << " ";
    printFiboancciHelper(n-1, 1, 1);
}

int main()
{

    printFibonacciSeriesUptoNTerms(9);
}