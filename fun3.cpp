#include <iostream>
using namespace std;

void countElements(int arr[], int n, int& pos, int& neg, int& zero) 
{
    pos = neg = zero = 0;

    for (int i = 0; i < n; i++) 
    {
        if (arr[i] > 0) pos++;
        else if (arr[i] < 0) neg++;
        else zero++;
    }
}

int main() 
{
    int a[] = { -5, 0, 4, 0, 7, -2 };
    int n = 6;

    int pos, neg, zero;
    countElements(a, n, pos, neg, zero);

    cout << pos << " " << neg << " " << zero;
}
