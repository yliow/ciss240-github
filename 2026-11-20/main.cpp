#include <iostream>
#include <ctime>
#include <cstdlib>

int square(int x)
{
    int ret = x * x;
    return ret;
}

int cube(int x)
{
    return x * x * x;
}

int main()
{
    // srand((unsigned int) time(NULL));
    // const int n = 20;
    // int dice[n];
    // for (int i = 0; i < n; ++i)
    // {
    //     dice[i] = rand() % 6 + 1;
    // }
    // for (int i = 0; i < n; ++i)
    // {
    //     std::cout << dice[i] << ' ';
    // }
    // std::cout << '\n';

    // int sum = 0;
    // int max = dice[0];
    // int max_index = 0;
    // std::cout << 0 << ' ' << max_index << ' ' << dice[0] << ' ' << max << '\n';

    // for (int i = 1; i < n; ++i)
    // {
    //     if (dice[i] > max)
    //     {
    //         max = dice[i];
    //         max_index = i;
    //     }
    //     std::cout << i << ' ' << max_index << ' ' << dice[i] << ' ' << max << '\n';
    // }
    // std::cout << "final max:" << max << ' ' << max_index << '\n';

    // for (int i = 0; i < n; ++i)
    // {
    //     sum += dice[i];
    //     std::cout << i << ' ' << dice[i] << ' ' << sum << '\n';
    // }
    // std::cout << sum << '\n';
    // int x = 0;
    // double y = 0.0;
    // char z = 'a';
    // int a[5] = {0};
    // std::cout << sizeof(x) << '\n';
    // std::cout << sizeof(y) << '\n';
    // std::cout << sizeof(z) << '\n';
    // std::cout << sizeof(a) << '\n';

    // char x[] = {'h', 'e', 'l', 'l', 'o'};
    // char target;
    // std::cin >> target;

    // // bool found = false; 
    // // for (int i = 0; i < 5; ++i)
    // // {
    // //     if (x[i] == target)
    // //     {
    // //         found = true;
    // //         break;
    // //     }
    // // }
    // // std::cout << (found ? "found" : "not found") << '\n';

    // int index = -1; 
    // for (int i = 0; i < 5; ++i)
    // {
    //     if (x[i] == target)
    //     {
    //         index = i;
    //         break;
    //     }
    // }
    // std::cout << "index:" << index << '\n';

    int x = square(5);
    std::cout << "x is " << x << '\n';

    std::cout << "the cube of x is " << cube(x) << '\n';
    
    return 0;
}
