
#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

// Display the board
void display()
{
    int i, j;

    printf("\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf(" %c ", board[i][j]);
            if(j < 2)
                printf("|");
        }

        printf("\n");
        if(i < 2)
            printf("---|---|---\n");
    }
}

// Check winner
int checkWin()
{
    int i;

    for(i = 0; i < 3; i++)
    {
        if(board[i][0] == board[i][1] &&
           board[i][1] == board[i][2])
            return 1;

        if(board[0][i] == board[1][i] &&
           board[1][i] == board[2][i])
            return 1;
    }

    if(board[0][0] == board[1][1] &&
       board[1][1] == board[2][2])
        return 1;

    if(board[0][2] == board[1][1] &&
       board[1][1] == board[2][0])
        return 1;

    return 0;
}

// Accept player move
int makeMove(int pos, char mark)
{
    int row, col;

    if(pos < 1 || pos > 9)
        return 0;

    row = (pos - 1) / 3;
    col = (pos - 1) % 3;

    if(board[row][col] == 'X' || board[row][col] == 'O')
        return 0;

    board[row][col] = mark;
    return 1;
}

int main()
{
    int pos, turn;
    char player;

    for(turn = 0; turn < 9; turn++)
    {
        display();

        player = (turn % 2 == 0) ? 'X' : 'O';

        printf("\nPlayer %c, enter position (1-9): ", player);
        scanf("%d", &pos);

        if(!makeMove(pos, player))
        {
            printf("\nInvalid move! Try again.\n");
            turn--;
            continue;
        }

        if(checkWin())
        {
            display();
            printf("\nPlayer %c wins!\n", player);
            return 0;
        }
    }

    display();
    printf("\nGame Draw!\n");

    return 0;
}
