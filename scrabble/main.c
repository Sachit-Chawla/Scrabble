#include <stdio.h>
#include <string.h>
//
//void placeWord(int n, char board[n][n], int x, int y, char direction, char *word) {
//    if (direction == 'H') {
//        for (int i = 0; i < strlen(word); i++) {
//            if (board[x][y + i] != '.' && board[x][y + i] != word[i]) {
//                board[x][y + i] = word[i];
//            }
//        }
//    }
//    if (direction == 'V') {
//        for (int i = 0; i < strlen(word); i++) {
//            if (board[x + i][y] != '.' && board[x + i][y] != word[i]) {
//                board[x + i][y] = word[i];
//            }
//        }
//    }
//}

void placeWord(int n, char board[n][n], int x, int y, char direction, char *word) {
    if (direction == 'H') {


        for (int i = 0; i < strlen(word); i++) {
            board[x][y+i] = word[i];
        }
    }
    if (direction == 'V') {
        for (int i = 0; i < strlen(word); i++) {
            board[x+i][y] = word[i];
        }
    }
}


int main() {
    int n;
    int W;

    printf("Enter the Size of the board: "); // takes input for size of the board
    scanf("%d", &n);

    char board[n][n]; // creates the board
    for (int i = 0; i < n; i++) { // initiates all spaces with a period
        for (int j = 0; j < n; j++) {
            board[i][j] = '.';
        }
    }

    printf("Enter the number of words to place: ");
    scanf("%d", &W);

    for (int i = 0; i < W; i++) {
        int x, y;
        char direction;
        char word[100];

        scanf("%d %d %c %s", &x, &y, &direction, word); // takes input for the word and its direction

        if (x < 0 || x >= n) { // checks for 0 <= x < n
            printf("Invalid coordinate (%d).\n", x);
            continue; // Move to the next iteration
        }

        if (y < 0 || y >= n) { // checks for 0 <= y < n
            printf("Invalid coordinate (%d).\n", y);
            continue; // Move to the next iteration
        }

        if (direction != 'H' && direction != 'V') { // checks if direction char is H or V
            printf("Invalid direction '%c' for word '%s'.\n", direction, word);
            continue; // Move to the next iteration
        }

        if (strlen(word) < 2) { // checks for word length if two or more
            printf("Invalid word '%s'. Word length should be two or more letters.\n", word);
            continue; // Move to the next iteration
        }

        placeWord(n, board, x, y, direction, word);


    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}
