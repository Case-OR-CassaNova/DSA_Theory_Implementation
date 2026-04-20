#include <iostream>
using namespace std;

int sumOfNNaturalNumbers(int n)
{

    if (n == 1)
        return 1;

    return n + sumOfNNaturalNumbers(n - 1);
}

int main()
{

    cout << "Sum Of 10 Natural Numbers" << endl;
    cout << sumOfNNaturalNumbers(10) << endl;
}