#include <iostream>
#include <cmath>

bool isprime(int n)
{
    if (n < 2)
    {
        return false;
    }
    else
    {
        for (int d = 2; d <= sqrt(n) ; ++d)
        {
            if (n % d == 0)
            {
                return false;
            }
        }
        return true;
    }
}

// void zero_out(int i)
// {
//     i = 0;
// }

void zero_out(int & i)
{
    i = 0;
}

void swap(int & a, int & b)
{
    int t = a;
    a = b;
    b = t;
}

int main()
{
    // int n;
    // std::cin >> n;
    // std::cout << isprime(n) << '\n';

    int i = 42;
    std::cout << "before ... i:" << i << '\n';
    zero_out(i);
    std::cout << "after ... i:" << i << '\n';

    int a = 0, b = 1;
    swap(a, b);
    std::cout << a << ' ' << b << '\n';
    
    return 0;
}
