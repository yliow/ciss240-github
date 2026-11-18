#include <iostream>

int main()
{
    // int a[3] = {0}; // {4, 2, 42};
    // a[0] = 4;
    // a[1] = 2;
    // a[2] = 42;

    // std::cout << a[0] << '\n';
    // int x = a[1];
    // std::cout << x << '\n';

    // for (int i = 0; i < 3; ++i)
    // {
    //     std::cout << a[i] << '\n';
    // }

    // double b[5];
    // std::cout << b[0] << '\n';
    
    // bool prime[5];
    // prime[0] = false;
    // prime[1] = false;
    // prime[2] = true;
    // prime[3] = true;
    // prime[4] = false;

    // int size;
    // std::cin >> size;
    // int a[size] = {0};

    // bool a[4] = {true};
    // bool b[4];
    // // WRONG b = a;
    // for (int i = 0; i < 4; ++i)
    // {
    //     b[i] = a[i];
    // }

    // int c[5] = {0, 1, 2, 3, 4};
    // std::cout << c << '\n';

    // int x[10];
    // for (int i = 0; i < 10; ++i)
    // {
    //     x[i] = 42;
    // }
    // for (int i = 0; i < 10; ++i)
    // {
    //     std::cout << x[i] << ' ';
    // }
    // std::cout << '\n';

    int x[10];
    for (int i = 0; i < 10; ++i)
    {
        x[i] = i * 2 + 1;
    }
    for (int i = 0; i < 10; ++i)
    {
        std::cout << x[i] << ' ';
    }
    std::cout << '\n';
    
    return 0;
}
