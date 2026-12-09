#include <iostream>

void clear(char surface[10][10])
{
    for (int r = 0; r < 10; ++r)
    {
        for (int c = 0; c < 10; ++c)
        {
            surface[r][c] = ' ';
        }
    }
}


void draw(char surface[10][10])
{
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
}


int main()
{
    int alien_r = 0;
    int alien_c = 0;
    int spaceship_r = 9;
    int spaceship_c = 5;

    char surface[10][10]; // screen
    
    while(1) // game loop
    {
        clear(surface);
        surface[alien_r][alien_c] = 'v';
        surface[spaceship_r][spaceship_c] = 'A';
        draw(surface);

        std::cout << "input (l-left, r-right, f-fire, n-no input): ";
        char input;
        std::cin >> input;
        switch (input)
        {
            case 'l':
                --spaceship_c;
                break;
            case 'r':
                ++spaceship_c;
                break;
            case 'f':
                break;
            case 'n':
                break;
        }
    }
    return 0;
}
