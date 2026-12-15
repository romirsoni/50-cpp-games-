/*
 * Name      : Romir Soni
 * Exercise  : 19. Tic-Tac-Toe Board Move
 * Objective : Place marks on the cells of a 3-by-3 board.
 * Extension : Extend it to two players and detect a win. (included)
 * Logic     : The board is an array of nine characters. X and O take turns, isWinner()
 *             checks the eight winning lines, and nine valid moves without a winner is
 *             a draw.
 */
#include <stdio.h>
#include <stdlib.h>

/* Reads one whole number. Asks again if the input is not a number. */
int readInt(void)
{
    int n, ch;
    while (scanf("%d", &n) != 1) {
        while ((ch = getchar()) != '\n' && ch != EOF) {
            /* throw away the wrong input */
        }
        if (ch == EOF)
            exit(0);
        printf("Please enter a number: ");
    }
    return n;
}

void showBoard(const char b[])
{
    int i;
    putchar('\n');
    for (i = 0; i < 9; i += 3)
        printf("%c|%c|%c\n", b[i], b[i + 1], b[i + 2]);
}

int isWinner(const char b[], char p)
{
    const int lines[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8},     /* rows      */
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8},     /* columns   */
        {0, 4, 8}, {2, 4, 6}                 /* diagonals */
    };
    int i;
    for (i = 0; i < 8; i++)
        if (b[lines[i][0]] == p && b[lines[i][1]] == p && b[lines[i][2]] == p)
            return 1;
    return 0;
}

int main(void)
{
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char player = 'X';
    int position, moves = 0;

    puts("=== Tic-Tac-Toe Board Move - by Romir Soni ===");
    showBoard(board);

    while (moves < 9) {
        printf("Player %c - Choose position 1-9: ", player);
        position = readInt();
        if (position < 1 || position > 9 ||
            board[position - 1] == 'X' || board[position - 1] == 'O') {
            puts("Invalid move");
            continue;
        }

        board[position - 1] = player;
        moves++;
        showBoard(board);

        if (isWinner(board, player)) {
            printf("Player %c wins!\n", player);
            return 0;
        }
        player = (player == 'X') ? 'O' : 'X';
    }

    puts("It is a draw");
    return 0;
}
