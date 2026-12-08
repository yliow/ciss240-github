#include <iostream>

int main()
{
    int alien_r = 0;
    int alien_c = 0;

    char surface[10][10];
    for (int r = 0; r < 10; ++r)
    {
        for (int c = 0; c < 10; ++c)
        {
            surface[r][c] = ' ';
        }
    }
    surface[alien_r][alien_c] = 'v';
    std::cout << '+';
    for (int c = 0; c < 10; ++c)
    {
        std::cout << '-';
    }
    std::cout << '+' << '\n';
    for (int r = 0; r < 10; ++r)
    {
        std::cout << '|';
        for (int c = 0; c < 10; ++c)
        {
            std::cout << surface[r][c];
        }
        std::cout << '|' << '\n';
    }
    std::cout << '+';
    for (int c = 0; c < 10; ++c)
    {
        std::cout << '-';
    }
    std::cout << '+' << '\n';
    
    return 0;
}
