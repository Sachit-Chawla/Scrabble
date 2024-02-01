#include <stdio.h>
#include <string.h>


int main() {
    int n, W, x, y, f = 0;
    char d;
    char word[100];
    char* direction="";


    scanf("%d", &n);
    scanf("%d", &W);
    char board[n][n]; // creates the board

    for (int i = 0; i < n; i++) {
        memset(board[i], '.', sizeof board[i]);

    }

    for (int i = 0; i < W; i++) {
        scanf("%d %d %c %s", &x, &y, &d, word); // takes input for the word and its direction

        if (x < 0 || x >= n) { // checks for 0 <= x < n
            continue; // Move to the next iteration

        }

        if (y < 0 || y >= n) { // checks for 0 <= y < n
            continue; // Move to the next iteration

        }

        if (d != 'H' && d != 'V') { // checks if direction char is H or V
            continue; // Move to the next iteration

        }

        if (strlen(word) < 1) { // checks for word length if one or more

            continue; // Move to the next iteration
        }
        for (int j = 0; j < strlen(word); j++) {
            if (word[j] >= 'a' && word[j] <= 'z')
                continue;

        }

        if ((d == 'V' && (y + strlen(word) > n)) || (d == 'H' && (x + strlen(word) > n))) {
            printf("Invalid word placement: (%d,%d) %c, %s\n", x, y, d, word);
            continue; // Word extends past the edge
        }

        int flag;

        if (i != 0) {

            for (int j = 0; j < strlen(word) && flag != 0; j++) {
                if (d == 'H') {
                    if (board[x + j][y] != word[j]) {//
                        flag = 1;
                        continue;
                        // if it crosses horizontal
                    }
                }
                if (d == 'V') {
                    if (board[x][y + j] != word[j]) {
                        flag = 1;
                        continue;
                        //if it crosses vertical
                    }
                }
                flag = 0;// flags if it doesnt cross one or more letters
            }
            if (flag == 1) {
                printf("Invalid word placement: (%d,%d) %c, %s\n", x, y, d, word);
                continue;
            }

        }


        if (d == 'H') {

            for (int i = 0; i < strlen(word); i++) {
                board[x + i][y] = word[i]; // it places horizontally
            }
        }
        if (d == 'V') {
            for (int i = 0; i < strlen(word); i++) {
                board[x][y + i] = word[i];// places vertically
            }
        }

    }

    // scans for f

    scanf("%d", &f);

    // prints the board

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%c", board[j][i]);
        }
        printf("\n");
    }

    for (int i = 0; i < f; i++) {
        int B, A;
        char letter;

        scanf("%d %c %d", &B, &letter, &A);

        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                if (board[k][j] == letter) {

                    //this program goes column wise checks if the word has spaces above, below, left and right and then prints it
                    //sinces it goes column wise it automatically checks Y and then X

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

