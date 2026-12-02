#include <stdio.h>

void printBoard(char board[]) {
    printf("\n");
    printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[6], board[7], board[8]);
    printf("\n");
}

int main(void) {
    char board[9] = {'1','2','3','4','5','6','7','8','9'};

    printBoard(board);

    return 0;
}