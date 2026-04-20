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