
#include <iostream>
#include <Windows.h>

using namespace std;

void PrimeNum(int num)
{
    bool flag;

    for (int i = 2; i <= num; i++)
    {
        flag = true;

        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                flag = false;
                break;
            }
        }

        if (flag)
        {
            cout << i << ", ";
        }
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int num;

    cout << "Введите число: ";
    cin >> num;

    PrimeNum(num);

    return 0;
}
