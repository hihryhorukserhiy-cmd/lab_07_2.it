#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
bool SearchMaxEl(int** a, const int k, const int n, int& maxOfMins);

int main()
{
    srand((unsigned)time(NULL));
    int Low = 7;
    int High = 65;
    int k, n;

    cout << "k  = "; cin >> k;
    cout << "n  = "; cin >> n;

 
    int** a = new int* [k];
    for (int i = 0; i < k; i++)
        a[i] = new int[n];

    Create(a, k, n, Low, High);
    Print(a, k, n);

    int result;
   
    if (SearchMaxEl(a, k, n, result))
        cout << "Max of minimums in even columns = " << result << endl;
    else
        cout << "Error or no even columns found." << endl;

    
    for (int i = 0; i < k; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int k, const int n, const int Low, const int High)
{
    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** a, const int k, const int n)
{
    cout << endl;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

bool SearchMaxEl(int** a, const int k, const int n, int& maxOfMins)
{
    
    if (n == 0 || k == 0) return false;

    int min, max;
    for (int j = 0; j < n; j += 2)

    {

        min = a[0][j];

        for (int i = 1; i < k; i++)

            if (a[i][j] < min) min = a[i][j];

        if (j == 0)  max = min;

        else if

            (min > max) max = min;



    }
    maxOfMins = max;
    return true;
}