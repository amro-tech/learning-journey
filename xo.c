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

        // out of range or already taken
        if (choice < 1 || choice > 9 ||
            board[choice - 1] == 'X' || board[choice - 1] == 'O') {
            printf("Invalid move, try again.\n");
            continue;
        }

        board[choice - 1] = player;
        moves++;
        player = (player == 'X') ? 'O' : 'X';  // switch turns
    }

    printBoard(board);
    printf("Board is full!\n");
    return 0;
}