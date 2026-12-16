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

int checkWin(char board[], char p) {
    int wins[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},  // rows
        {0,3,6}, {1,4,7}, {2,5,8},  // columns
        {0,4,8}, {2,4,6}            // diagonals
    };

    for (int i = 0; i < 8; i++) {
        if (board[wins[i][0]] == p &&
            board[wins[i][1]] == p &&
            board[wins[i][2]] == p) {
            return 1;
        }
    }
    return 0;
}

int main(void) {
    char board[9] = {'1','2','3','4','5','6','7','8','9'};
    char player = 'X';
    int moves = 0;
    int choice;

    while (moves < 9) {
        printBoard(board);
        printf("Player %c, choose (1-9): ", player);

        if (scanf("%d", &choice) != 1) {
            printf("Numbers only!\n");
            return 1;
        }

        if (choice < 1 || choice > 9 ||
            board[choice - 1] == 'X' || board[choice - 1] == 'O') {
            printf("Invalid move, try again.\n");
            continue;
        }

        board[choice - 1] = player;
        moves++;

        if (checkWin(board, player)) {
            printBoard(board);
            printf("Player %c wins!\n", player);
            return 0;
        }

        player = (player == 'X') ? 'O' : 'X';
    }

    printBoard(board);
    printf("It's a draw!\n");
    return 0;
}