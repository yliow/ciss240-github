#include <iostream>

int main()
{
    std::cout << "hello world\n";
    char c = '$';
    std::cout << c << '\n';
    std::cin >> c;
    std::cout << c << '\n';
    char s[1024];
    std::cin >> s;
    std::cout << s << '\n';

    char t[1024] = "hello world\n";
    std::cout << t << '\n';

    char u[1024] = {'h', 'e', 'l', 'l', 'o', ' ',
        'w', 'o', 'r', 'l', 'd', '\n', '\0', 'A', 'B'};
    std::cout << u << '\n';
    std::cout << u[0] << '\n';
    std::cout << u[3] << '\n';
    std::cout << u[13] << '\n';
    std::cout << u[14] << '\n';


    char d = 'A';
    std::cout << d << ' ' << int(d) << '\n';
    for (int i = 65; i <= 90; ++i)
    {
        std::cout << char(i);
    }
    std::cout << '\n';

    for (char c = 'A'; c <= 'Z'; ++c)
    {
        std::cout << c;
    }
    std::cout << '\n';
    
    return 0;
}
