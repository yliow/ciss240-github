#include <iostream>

void clear(char surface[10][10]);
void draw_line();
void draw(char surface[10][10]);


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


void draw_line()
{
    std::cout << '+';
    for (int c = 0; c < 10; ++c)
    {
        std::cout << '-';
    }
    std::cout << '+' << '\n';
}


void draw(char surface[10][10])
{
    draw_line();
    for (int r = 0; r < 10; ++r)
    {
        std::cout << '|';
        for (int c = 0; c < 10; ++c)
        {
            std::cout << surface[r][c];
        }
        std::cout << '|' << '\n';
    }
    draw_line();
}


int main()
{
    int alien_r = 1;
    int alien_c = 0;
    int alien_dc = +1;
    bool alien_isalive = true;
    int spaceship_r = 3;
    int spaceship_c = 5;
    int laser_r = 0;
    int laser_c = 0;
    bool laser_isalive = false;
    int explosion_r = 0;
    int explosion_c = 0;
    bool explosion_isalive = false;

    int score = 0;
    
    char surface[10][10]; // screen
    
    while(1) // game loop
    {
        // draw
        clear(surface);
        if (alien_isalive)
        {
            surface[alien_r][alien_c] = 'v';
        }
        surface[spaceship_r][spaceship_c] = 'A';
        if (laser_isalive)
        {
            surface[laser_r][laser_c] = '|';
        }
        if (explosion_isalive)
        {
            surface[explosion_r][explosion_c] = 'X';
        }
        // put score into surface: convert int to char 1 -> '1'
        draw(surface);

        // get input
        std::cout << "input (l-left, r-right, f-fire, n-no input): ";
        char input;
        std::cin >> input;

        // move objects
        alien_c += alien_dc;
        if (alien_c > 9)
        {
            alien_c = 9;
            alien_dc = -1;
        }
        else if (alien_c < 0)
        {
            alien_c = 0;
            alien_dc = +1;
        }
        if (laser_isalive)
        {
            laser_r -= 1;
            if (laser_r < 0)
            {
                laser_isalive = false;
            }
        }
        switch (input)
        {
            case 'l':
                --spaceship_c;
                if (spaceship_c < 0)
                {
                    spaceship_c = 0;
                }
                break;
            case 'r':
                ++spaceship_c;
                if (spaceship_c > 9)
                {
                    spaceship_c = 9;
                }
                break;
            case 'f':
            {
                if (!laser_isalive)
                {
                    laser_isalive = true;
                    laser_r = spaceship_r - 1;
                    laser_c = spaceship_c;
                }
                break;
            }
            case 'n':
                break;
        }
        
        // collisions
        if (laser_r == alien_r && laser_c == alien_c)
        {
            explosion_isalive = true;
            explosion_r = laser_r;
            explosion_c = laser_c;
            laser_isalive = false;
            alien_isalive = false;
            ++score;
        }
    }
    return 0;
}
