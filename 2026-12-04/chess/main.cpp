#include <iostream>

void init(char board[8][8])
{
    for (int r = 0; r < 8; ++r)
    {
        for (int c = 0; c < 8; ++c)
        {
            board[r][c] = ' ';
        }
    }
    char pieces[9] = "rnbqkbnr";
    for (int c = 0; c < 8; ++c)
    {
        board[0][c] = pieces[c];
        board[7][c] = 'A' + (pieces[c] - 'a');
    }   
    for (int c = 0; c < 8; ++c)
    {
        board[1][c] = 'p';
        board[6][c] = 'P';
    }
}

void print(char board[8][8])
{
    for (int c = 0; c < 8; ++c)
    {
        std::cout << "+-";
    }
    std::cout << "+\n";
    for (int r = 0; r < 8; ++r)
    {
        std::cout << '|';
        for (int c = 0; c < 8; ++c)
        {
            std::cout << board[r][c] << '|';
        }
        std::cout << '\n';
        for (int c = 0; c < 8; ++c)
        {
            std::cout << "+-";
        }
        std::cout << "+\n"9;
    }
}

int main()
{
    char board[8][8];
    init(board);
    print(board);
    return 0;
}
