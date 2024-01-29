#include <stdio.h>
#include <string.h>

//int canPlaceWord(int n, char board[n][n], int x, int y, char direction, char *word) {
//    if ((direction == 'H' && (y + strlen(word) > n)) || (direction == 'V' && (x + strlen(word) > n))){
//        printf("Invalid word placement: (%d,%d) %c, %s\n",y,x,direction,word);
//        return 0;
//    }  // Word extends past the edge
//
//    if (direction == 'H') {
//        for (int i = 0; i < strlen(word); i++) {
//            if (board[x][y + i] != '.' && board[x][y + i] != word[i]){
//                printf("Invalid word placement: (%d,%d) %c, %s\n", y, x, direction, word);
//                return 0;
//            }
//        }
//    }
//    else if (direction == 'V') {
//        for (int i = 0; i < strlen(word); i++) {
//            if (board[x + i][y] != '.' && board[x + i][y] != word[i]) {
//                printf("Invalid word placement: (%d,%d) %c, %s\n", y, x, direction, word);
//                return 0;
//            }
//        }
//    }
//
//    return 1;
//}


void placeWord(int n, char board[n][n], int x, int y, char direction, char *word) {

   // if (canPlaceWord(n, board, x, y, direction, word)==1) {
        if (direction == 'H') {

            for (int i = 0; i < strlen(word); i++) {
                board[x][y + i] = word[i];
            }
        }
        if (direction == 'V') {
            for (int i = 0; i < strlen(word); i++) {
                board[x + i][y] = word[i];
            }
        }
    }
//}


int main() {
    int n, W, x, y, f = 0;
    char direction;
    char word[100];


    scanf("%d", &n);
    scanf("%d", &W);
    char board[n][n]; // creates the board

    for (int i = 0; i < n; i++) {
        memset(board[i], '.', sizeof board[i]);

    }


    for (int i = 0; i < W; i++) {
        scanf("%d %d %c %s", &y, &x, &direction, word); // takes input for the word and its direction

        if (x < 0 || x >= n) { // checks for 0 <= x < n
            continue; // Move to the next iteration
        }

        if (y < 0 || y >= n) { // checks for 0 <= y < n
            continue; // Move to the next iteration
        }

        if (direction != 'H' && direction != 'V') { // checks if direction char is H or V
            continue; // Move to the next iteration
        }

        if (strlen(word) < 2) { // checks for word length if two or more
            continue; // Move to the next iteration
        }

        placeWord(n, board, x, y, direction, word);


    }
    scanf("%d", &f);

    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n; j++) {
            printf("%c", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}
