#include <stdio.h>

char board[3][3];
char currentPlayer = 'X';

/* Function to initialize the board */
void initializeBoard()
{
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            board[i][j] = ' ';
}

/* Function to display board */
void displayBoard()
{
    printf("\n");
    for(int i=0;i<3;i++)
    {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if(i!=2)
            printf("\n---|---|---\n");
    }
    printf("\n\n");
}

/* Switch player */
void switchPlayer()
{
    if(currentPlayer=='X')
        currentPlayer='O';
    else
        currentPlayer='X';
}

/* Check win */
int checkWin()
{
    // Rows
    for(int i=0;i<3;i++)
        if(board[i][0]==currentPlayer && board[i][1]==currentPlayer && board[i][2]==currentPlayer)
            return 1;

    // Columns
    for(int i=0;i<3;i++)
        if(board[0][i]==currentPlayer && board[1][i]==currentPlayer && board[2][i]==currentPlayer)
            return 1;

    // Diagonals
    if(board[0][0]==currentPlayer && board[1][1]==currentPlayer && board[2][2]==currentPlayer)
        return 1;

    if(board[0][2]==currentPlayer && board[1][1]==currentPlayer && board[2][0]==currentPlayer)
        return 1;

    return 0;
}

/* Check draw */
int checkDraw()
{
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(board[i][j]==' ')
                return 0;

    return 1;
}

/* Player move */
void makeMove()
{
    int row,col;

    while(1)
    {
        printf("Player %c, enter row (1-3) and column (1-3): ", currentPlayer);
        scanf("%d %d",&row,&col);

        row--; col--;

        if(row>=0 && row<3 && col>=0 && col<3 && board[row][col]==' ')
        {
            board[row][col]=currentPlayer;
            break;
        }
        else
            printf("Invalid move! Try again.\n");
    }
}

/* Main */
int main()
{
    initializeBoard();

    while(1)
    {
        displayBoard();
        makeMove();

        if(checkWin())
        {
            displayBoard();
            printf(" Player %c Wins!\n",currentPlayer);
            break;
        }

        if(checkDraw())
        {
            displayBoard();
            printf("It's a Draw!\n");
            break;
        }

        switchPlayer();
    }

    return 0;
}