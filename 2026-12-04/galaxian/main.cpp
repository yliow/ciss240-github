#incliude <iostream>

int main()
{
    int alien_r = 0;
    int alien_c = 0;

    char surface[10][10];
    for (int r = 0; r < 10; ++r)
    {
        for (int r = 0; r < 10; ++r)
        {
            surface[r][c] = ' ';
        }
    }
    surface[alien_r][alien_c] = 'v';
    for (int r = 0; r < 10; ++r)
    {
        for (int r = 0; r < 10; ++r)
        {
            std::cout << surface[r][c];
        }
        std::cout << '\n';
    }
    return 0;
}
