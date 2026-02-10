//you can ignore this
//actually my dad asked me to create a program that finds the answer of binomial expansion 😂😭 took me actually 15 minutes to write this code idk why :(



#include <iostream>
using namespace std;

int power(int base, int exp)
{
    int result = 1;
    for(int i = 0; i < exp; i++)
        result *= base;
    return result;
}

int main()
{
    int n, x, y;
    cout << "Enter x coeff: ";
    cin >> x;
    cout << "Enter y coeff: ";
    cin >> y;
    cout << "Enter power: ";
    cin >> n;

    int a[50][50];

    for(int i = 0; i <= n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            if(j == 0 || j == i)
                a[i][j] = 1;
            else
                a[i][j] = a[i-1][j-1] + a[i-1][j];
        }
    }

    for(int i = 0; i <= n; i++)
    {
        int pow_x = n - i;
        int pow_y = i;

        int coeff = a[n][i] * power(x, pow_x) * power(y, pow_y);

        if(i != 0) cout << "+";
        cout << coeff;

        if(pow_x > 0)
        {
            cout << "x";
            if(pow_x > 1) cout << "^" << pow_x;
        }

        if(pow_y > 0)
        {
            cout << "y";
            if(pow_y > 1) cout << "^" << pow_y;
        }
    }

    return 0;
}
