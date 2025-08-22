#include <iostream>
using namespace std;
int main()
{
    int num, table = 1, sum = 0;
    cout << "Enter Number= ";
    cin >> num;
    for (int i = 1; i <= 20; i++)
    {
        table = num * i;
        sum += table;
    }
    cout << "Sum = " << sum;
    return 0;
}