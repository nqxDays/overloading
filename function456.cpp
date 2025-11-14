#include <iostream>

using namespace std;


bool isLeap(int y) 
{
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}


int toDays(int d, int m, int y) 
{
    int md[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    int days = d;

    
    for (int i = 1; i < m; i++) 
    {
        if (i == 2 && isLeap(y))
            days += 29;
        else
            days += md[i - 1];
    }

   
    for (int i = 1; i < y; i++) 
    {
        days += isLeap(i) ? 366 : 365;
    }

    return days;
}


int diffInDays(int d1, int m1, int y1, int d2, int m2, int y2) 
{
    int a = toDays(d1, m1, y1);
    int b = toDays(d2, m2, y2);
    return abs(a - b);
}

int main() 
{
    cout << diffInDays(1, 1, 2020, 1, 1, 2021); 
}
