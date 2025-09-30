#include <iostream>
using namespace std;

int main()
{

    for (int i = 2; i < 500; i++)
    {
        int sum = 0;
        for (int j = 1; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                sum += j;
            }
        }
        if (sum == i)
        {
            cout << "The perfect number is " << i << endl;
        }
    }
    return 0;
}