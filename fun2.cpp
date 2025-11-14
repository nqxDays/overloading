#include <iostream>
using namespace std;

double average(int arr[], int n) 
{
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return (double)sum / n;
}

int main() 
{
    int a[] = { 1, 2, 3, 4, 5 };
    int n = 5;

    cout << average(a, n); 
}
