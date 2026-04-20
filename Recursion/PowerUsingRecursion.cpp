#include <iostream>
using namespace std;

double myPowHelper(double x, int n)
{

    if (n == 0)
        return 1;

    double partialAns = myPowHelper(x, n / 2);
    double ans = partialAns * partialAns;

    return n % 2 == 0 ? ans : x * ans;
}
double myPow(double x, int n)
{

    long long N = n;

    if (N < 0)
    {

        return 1.0 / myPowHelper(x, abs(n));
    }

    return myPowHelper(x, n);
}

int main()
{

    cout << myPow(5, -2);
}