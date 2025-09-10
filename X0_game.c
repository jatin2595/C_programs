#include <stdio.h>

char board[3][3];
char current_player = 'X';

void init_board() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}

void print_board() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if (i < 2)
            printf("\n-----------\n");
    }
    printf("\n\n");
}


int check_winner() {
    
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == current_player && board[i][1] == current_player && board[i][2] == current_player)
            return 1;
        if (board[0][i] == current_player && board[1][i] == current_player && board[2][i] == current_player)
            return 1;
    }

    
    if (board[0][0] == current_player && board[1][1] == current_player && board[2][2] == current_player)
        return 1;
    if (board[0][2] == current_player && board[1][1] == current_player && board[2][0] == current_player)
        return 1;

    return 0;
}


int check_draw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return 0;
    return 1;
}


void switch_player() {
    current_player = (current_player == 'X') ? 'O' : 'X';
}


void player_move() {
    int row, col;
    while (1) {
        printf("Player %c, enter row and column (1-3 1-3): ", current_player);
        scanf("%d %d", &row, &col);
        row--; col--;

        if (row >= 0 && row < 3 && col >= 0 && col < 3) {
            if (board[row][col] == ' ') {
                board[row][col] = current_player;
                break;
            } else {
                printf("Cell already taken. Try again.\n");
            }
        } else {
            printf("Invalid position. Try again.\n");
        }
    }
}

int main() {
    init_board();

    while (1) {
        print_board();
        player_move();

        if (check_winner()) {
            print_board();
            printf("Player %c wins!\n", current_player);
            break;
        }

        if (check_draw()) {
            print_board();
            printf("It's a draw!\n");
            break;
        }

        switch_player();
    }

    return 0;
}
