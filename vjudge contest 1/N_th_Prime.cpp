#include <bits/stdc++.h>
using namespace std;
#define max_number 1e7

int main()
{
    int n;
    cin >> n;
    if(n == 1){
        cout << 2 << endl;
        return 0;
    }

    int j = 2;

    for (int k = 3; k < max_number; k++)
    {
        bool is_prime = true;
        for (int i = 2; i <= sqrt(k); i++)
        {
            if (k % i == 0)
            {
                is_prime = false;
                break;
            }
        }
        if (is_prime)
        {
            if (j == n)
            {
                cout << k << endl;
                break;
            }
            j++;
        }
    }

    return 0;
}