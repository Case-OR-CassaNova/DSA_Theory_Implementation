## Recursion

#### Factorial Using Recursion

```cpp
#include <iostream>
using namespace std;

int findFactorial(int n)
{

    if (n == 1 || n == 0)
        return 1;

    return n * findFactorial(n - 1);
}

int main()
{

    cout << findFactorial(5) << endl;
}

```

Output

```
case_or_cassanova@CassaNovaUbuntuPC:~/Coding/Source Code/Data_Structure_And_Algorithms_Apr_2026_Batch/DSA_Theory/Recursion$ g++ FactorialUsingRecursion.cpp -o output && ./output
120
```

#### Sum Of Natural Numbers

```cpp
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
```

Output

```
case_or_cassanova@CassaNovaUbuntuPC:~/Coding/Source Code/Data_Structure_And_Algorithms_Apr_2026_Batch/DSA_Theory/Recursion$ g++ SumOfNaturalNumbers.cpp -o output && ./output
Sum Of 10 Natural Numbers
55
```

#### Power Using Recursion

```cpp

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

```

Output

```
case_or_cassanova@CassaNovaUbuntuPC:~/Coding/Source Code/Data_Structure_And_Algorithms_Apr_2026_Batch/Problem_Solving/Leetcode-50$ g++ Leetcode50.cpp -o output && ./output
0.04
```

#### Power Of Three

```cpp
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


```

Output

```
case_or_cassanova@CassaNovaUbuntuPC:~/Coding/Source Code/Data_Structure_And_Algorithms_Apr_2026_Batch/DSA_Theory/Recursion$ g++ PowerOfThree.cpp -o output && ./output
Not Power Of 3
```

#### Calculate Sum Of N Numbers

```cpp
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

```

Output

```
case_or_cassanova@CassaNovaUbuntuPC:~/Coding/Source Code/Data_Structure_And_Algorithms_Apr_2026_Batch/DSA_Theory/Recursion$ g++ CalculateSumOfNNumbers.cpp -o output && ./output
36

```

#### Print Elements Of Array Using Recursion

```cpp
#include <iostream>
using namespace std;

void printElementsOfArrayUsingRecursionHelper(int *arr, int count, int size)
{
    if (count == size)
        return;

    cout << *(arr + count) << " ";

    printElementsOfArrayUsingRecursionHelper(arr, count + 1, size);
}

void printElementsOfArrayUsingRecursion(int *arr, int size)
{

    printElementsOfArrayUsingRecursionHelper(arr, 0, size);
}

int main()
{

    int arr[] = {10, 20, 30, 40, 50, 60};
    int size = sizeof(arr) / sizeof(arr[0]);

    printElementsOfArrayUsingRecursion(arr, size);
}
```

Output

```
case_or_cassanova@CassaNovaUbuntuPC:~/Coding/Source Code/Data_Structure_And_Algorithms_Apr_2026_Batch/DSA_Theory/Recursion$ g++ ElementsOfArrayUsingRecursion.cpp -o output && ./output
10 20 30 40 50 60

```

#### Count Digits Using Recursion

```cpp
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

```

Output

```
case_or_cassanova@CassaNovaUbuntuPC:~/Coding/Source Code/Data_Structure_And_Algorithms_Apr_2026_Batch/DSA_Theory/Recursion$ g++ CountDigitsOfANumber.cpp -o output && ./output
4
```

#### Sum Of Digits Of A Number Using Recursion

```cpp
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

```

```
case_or_cassanova@CassaNovaUbuntuPC:~/Coding/Source Code/Data_Structure_And_Algorithms_Apr_2026_Batch/DSA_Theory/Recursion$ g++ SumOfDigitsOfANumberUsingRecursion.cpp -o output && ./output
14
```
