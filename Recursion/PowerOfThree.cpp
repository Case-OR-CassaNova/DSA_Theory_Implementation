#include <iostream>
using namespace std;

bool powerOfThree(int n)
{
    if (n <= 0)
        return false;

    if (n % 3 != 0)
        return false;

    if (n == 1)
        return true;

    return powerOfThree(n / 3);
}

int main()
{

    cout << (powerOfThree(15) ? "Power Of 3" : "Not Power Of 3") << endl;
}