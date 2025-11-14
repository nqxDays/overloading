#include <iostream>
using namespace std;

const int N = 3;

void initMatrix(int a[N][N]) 
{
    cout << "Enter elements (int):\n";
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            cin >> a[i][j];
}

void printMatrix(int a[N][N]) {

    cout << "Int matrix:\n";
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
}

int diagMin(int a[N][N]) 
{
    int mn = a[0][0];
    for (int i = 1; i < N; i++)
        if (a[i][i] < mn) mn = a[i][i];
    return mn;
}

int diagMax(int a[N][N]) 
{
    int mx = a[0][0];
    for (int i = 1; i < N; i++)
        if (a[i][i] > mx) mx = a[i][i];
    return mx;
}

void sortRows(int a[N][N]) 
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N - 1; j++)
            for (int k = j + 1; k < N; k++)
                if (a[i][j] > a[i][k])
                    swap(a[i][j], a[i][k]);
}

void initMatrix(double a[N][N]) 
{
    cout << "Enter elements (double):\n";
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            cin >> a[i][j];
}

void printMatrix(double a[N][N]) 
{
    cout << "Double matrix:\n";
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
}

double diagMin(double a[N][N]) 
{
    double mn = a[0][0];
    for (int i = 1; i < N; i++)
        if (a[i][i] < mn) mn = a[i][i];
    return mn;
}

double diagMax(double a[N][N]) 
{
    double mx = a[0][0];
    for (int i = 1; i < N; i++)
        if (a[i][i] > mx) mx = a[i][i];
    return mx;
}

void sortRows(double a[N][N]) 
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N - 1; j++)
            for (int k = j + 1; k < N; k++)
                if (a[i][j] > a[i][k])
                    swap(a[i][j], a[i][k]);
}


void initMatrix(char a[N][N]) 
{
    cout << "Enter characters (char):\n";
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            cin >> a[i][j];
}

void printMatrix(char a[N][N]) 
{
    cout << "char matrix:\n";
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
}

char diagMin(char a[N][N]) 
{
    char mn = a[0][0];
    for (int i = 1; i < N; i++)
        if (a[i][i] < mn) mn = a[i][i];
    return mn;
}

char diagMax(char a[N][N]) 
{
    char mx = a[0][0];
    for (int i = 1; i < N; i++)
        if (a[i][i] > mx) mx = a[i][i];
    return mx;
}

void sortRows(char a[N][N]) 
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N - 1; j++)
            for (int k = j + 1; k < N; k++)
                if (a[i][j] > a[i][k])
                    swap(a[i][j], a[i][k]);
}

\
int main() {

    int A[N][N];
    initMatrix(A);
    printMatrix(A);
    cout << "Min diag (int): " << diagMin(A) << endl;
    cout << "Max diag (int): " << diagMax(A) << endl;
    sortRows(A);
    cout << "After sorting the rows:\n";
    printMatrix(A);

    cout << "----------------------------\n";

    double B[N][N];
    initMatrix(B);
    printMatrix(B);
    cout << "Min diag (double): " << diagMin(B) << endl;
    cout << "Max diag (double): " << diagMax(B) << endl;
    sortRows(B);
    cout << "After sorting the rows:\n";
    printMatrix(B);

    cout << "----------------------------\n";

    char C[N][N];
    initMatrix(C);
    printMatrix(C);
    cout << "Min diag (char): " << diagMin(C) << endl;
    cout << "Max diag (char): " << diagMax(C) << endl;
    sortRows(C);
    cout << "After sorting the rows:\n";
    printMatrix(C);

    return 0;
}
