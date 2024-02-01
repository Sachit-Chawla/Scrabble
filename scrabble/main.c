#include <stdio.h>
#include <string.h>


int main() {
    int n, W, x, y, f = 0, flag;
    char inputDirection, word[100];
    char* direction="";


    scanf("%d", &n);
    scanf("%d", &W);
    char board[n][n]; // creates the board

    for (int i = 0; i < n; i++) {
        memset(board[i], '.', sizeof board[i]);

    }

    for (int i = 0; i < W; i++) {
        scanf("%d %d %c %s", &x, &y, &inputDirection, word); // takes input for the word and its direction

        if (x < 0 || x >= n)  // checks for 0 <= x < n
            continue;
        if (y < 0 || y >= n) // checks for 0 <= y < n
             continue;
        if (inputDirection != 'H' && inputDirection != 'V') // checks if direction char is H or V
            continue;
        if (strlen(word) < 1) // checks for word length if one or more
            continue;
        for (int j = 0; j < strlen(word); j++) // check if the word is a lower case letter
            if (word[j] >= 'a' && word[j] <= 'z')
                continue;

        if ((inputDirection == 'V' && (y + strlen(word) > n))
        || (inputDirection == 'H' && (x + strlen(word) > n))) {// checks if Word extends past the edge
            printf("Invalid word placement: (%d,%d) %c, %s\n", x, y, inputDirection, word);
            continue;
        }

        if (i != 0) { // skips the first word and starts from second word to be placed
            for (int j = 0; j < strlen(word) && flag != 0; j++) {
                if (inputDirection == 'H') {
                    if (board[x + j][y] != word[j]) {//
                        flag = 1;
                        continue;
                        // if it crosses horizontal
                    }
                }
                if (inputDirection == 'V') {
                    if (board[x][y + j] != word[j]) {
                        flag = 1;
                        continue;
                        //if it crosses vertical
                    }
                }
                flag = 0;// flags if it doesnt cross one or more letters
            }
            if (flag == 1) {
                printf("Invalid word placement: (%d,%d) %c, %s\n", x, y, inputDirection, word);
                continue;
            }
        }

        // This code segment is to place the word either H or V
        if (inputDirection == 'H') {
            for (int i = 0; i < strlen(word); i++) {
                board[x + i][y] = word[i]; // it places horizontally
            }
        }
        if (inputDirection == 'V') {
            for (int i = 0; i < strlen(word); i++) {
                board[x][y + i] = word[i];// places vertically
            }
        }
    }

    // scans for f

    scanf("%d", &f);

    // prints the board

    for(int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%c", board[j][i]);
        }
        printf("\n");
    }

    for (int i = 0; i < f; i++) { // takes f inputs of all words to be placed
        int B, A;
        char letter;

        scanf("%d %c %d", &B, &letter, &A);

        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                if (board[k][j] == letter) {

                    //this program goes column wise checks if the word has spaces above, below, left and right and then prints it
                    //since it goes column wise it automatically checks Y2 < Y1 and if Y1==Y2 and then X2<X1

                    int above = 0, below = 0 ,left = 0, right = 0;
                    if ((k + A < n && k - B >= 0)) {// horizontally checks if crosses the board

                        while (k - left - 1>= 0 && board[j][k - left - 1] == '.') {// check for free space left of the letter
                            left++;
                        }
                        while (k + right + 1< n && board[j][k + right + 1] == '.') {// check for free spaces right of the letter
                            right++;
                        }
                    }
                    if ((j + A < n && j - B >= 0)) {// vertically checks if crosses the board
                        while (j - above - 1 >= 0 && board[j - above - 1][k] == '.') {// check for free spaces above of the letter
                            above++;
                        }
                        while (j + below + 1 < n && board[j + below + 1][k] == '.') {//check for free spaces below of the letter
                            below++;
                        }
                    }
                    if (right >= A && left >= B) {
                        direction = "horizontally";
                    }
                    if (above >= B && below >= A) {
                        direction = "vertically";
                    }

                    if((right >= A && left >= B) || (above >= B && below >= A)){
                        printf("Place %s at (%d,%d)\n",direction, k,j);
                    }
                }
            }
        }
    }
}

