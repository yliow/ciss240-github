#include <iostream>

// function prototypes
bool enemy_piece(char turn, char piece);
bool white_pawn_move_ok(char board[8][8], char r0, char c0, char r1, char c1);


bool white_pawn_move_ok(char board[8][8], char r0, char c0, char r1, char c1)
{
    if (r1 == r0 - 1 && c1 == c0 - 1 && enemy_piece('W', board[r1][c1]))
    {
        return true;
    } 
    if (r1 == r0 - 1 && c1 == c0 + 1 && enemy_piece('W', board[r1][c1]))
    {
        return true;
    }     
    if (r1 == r0 - 1 && c1 == c0 && board[r1][c1] == ' ')
    {
        return true;
    }     
    if (r0 == 6 && r1 == 4 && c1 == c0 &&
        board[5][c0] == ' ' && board[4][c0] == ' ')
    {
        return true;
    }     

    return false;
}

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

bool enemy_piece(char turn, char piece)
{
    if (turn == 'W')
    {
        return ('a' <= piece && piece <= 'z');
    }
    else
    {
        return ('A' <= piece && piece <= 'Z');
    }
}

bool player_piece(char turn, char piece)
{
    if (turn == 'W')
    {
        return ('A' <= piece && piece <= 'Z');
    }
    else
    {
        return ('a' <= piece && piece <= 'z');
    }
}

void get_move(char board[8][8], char turn,
              int & r0, int & c0, int & r1, int & c1)
{
    while (1)
    {
        std::cout << (turn == 'W' ? "White's turn: " : "Black's turn: ");
        std::cin >> r0 >> c0 >> r1 >> c1;
        // check inputs within range
        if (!(0 <= r0 && r0 < 8 && 0 <= c0 && c0 < 8 &&
              0 <= r1 && r1 < 8 && 0 <= c1 && c1 < 8))
        {
            std::cout << "locations out of range!\n";
            continue;
        }
        // check player pick up his own piece
        char piece = board[r0][c0];
        if (piece == ' ')
        {
            std::cout << "you picked up a space!\n";
            continue;
        }
        if (enemy_piece(turn, piece))
        {
            std::cout << "you picked up an enemy piece!!!!!!\n";
            continue;            
        }
        if (player_piece(turn, board[r1][c1]))
        {
            std::cout << "you captured your own piece!\n";
            continue;
        }
        switch (piece)
        {
            case 'P':
            {
                if (white_pawn_move_ok(board, r0, c0, r1, c1))
                {
                    return;
                }
                else
                {
                    std::cout << "wrong white pawn move!!!\n";
                    continue;
                }
            }
        }
        return; // FIXIT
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
        int r0, c0;
        int r1, c1;
        get_move(board, turn, r0, c0, r1, c1);

        // move the piece
        char piece = board[r0][c0];
        board[r0][c0] = ' ';
        board[r1][c1] = piece;

        // turn = switch_turn(turn);
       toggle_turn(turn);
    }
    return 0;
}
