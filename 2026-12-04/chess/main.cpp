#include <iostream>

void init(char board[8][8])
{
    for (int r = 2; r < 6; ++r)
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
        std::cout << "+\n";
    }
}

// char switch_turn(char turn)
// {
//     return (turn == 'W' ? 'B' : 'W');
// }

void toggle_turn(char & turn)
{
    turn = (turn == 'W' ? 'B' : 'W');
}


void get_move(char board[8][8], int & r0, int & c0, int & r1, int & c1)
{
    while (1)
    {
        std::cin >> r0 >> c0 >> r1 >> c1;
        if (0 <= r0 && r0 < 8 && 0 <= c0 && c0 < 8 &&
            0 <= r1 && r1 < 8 && 0 <= c1 && c1 < 8)
        {
            break;
        }
    }
}

int main()
{
    char board[8][8];
    char turn = 'W';
    init(board);

    while (1) // game loop
    {
        print(board);
        std::cout << (turn == 'W' ? "White's turn: " : "Black's turn: ");
        int r0, c0;
        int r1, c1;
        get_move(board, r0, c0, r1, c1);

        // move the piece
        char piece = board[r0][c0];
        board[r0][c0] = ' ';
        board[r1][c1] = piece;

        // turn = switch_turn(turn);
       toggle_turn(turn);
    }
    return 0;
}
