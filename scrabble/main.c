#include <stdio.h>
#include <string.h>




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
        scanf("%d %d %c %s", &x, &y, &direction, word); // takes input for the word and its direction

        if (x < 0 || x >= n) { // checks for 0 <= x < n
            continue; // Move to the next iteration

        }

        if (y < 0 || y >= n) { // checks for 0 <= y < n
            continue; // Move to the next iteration

        }

        if (direction != 'H' && direction != 'V') { // checks if direction char is H or V
            continue; // Move to the next iteration

        }

        if (strlen(word) < 1) { // checks for word length if two or more

            continue; // Move to the next iteration
        }
        for (int j = 0; j < strlen(word); j++) {
            if(word[j]>='a' && word[j]<='z')
                continue;

        }

        if ((direction == 'V' && (y + strlen(word) > n)) || (direction == 'H' && (x + strlen(word) > n))){
            printf("Invalid word placement: (%d,%d) %c, %s\n",x,y,direction,word);
            continue;
        }  // Word extends past the edge

        int flag;

        if(i!=0) {

            for (int j = 0; j < strlen(word) && flag!=0 ; j++) {
                if(direction=='H'){
                    if (board[x + j][y] != word[j]) {
                        flag = 1;
                        continue;
                    }
                }
                if (direction=='V'){
                    if(board[x][y + j] != word[j]) {
                        flag=1;
                        continue;
                    }
                }
                flag = 0;
            }
            if(flag==1) {
                printf("Invalid word placement: (%d,%d) %c, %s\n", x, y, direction, word);
                continue;
            }

        }




        if (direction == 'H') {

                for (int i =0; i< strlen(word);i++) {
                    board[x+i][y] = word[i];
                }
        }
        if (direction == 'V') {
                for (int i =0;i< strlen(word);i++) {
                    board[x][y+i] = word[i];
                }
            }

        }

    scanf("%d", &f);

    for (int i = 0;i < n;i++) {
        for (int j = 0; j < n; j++) {
            printf("%c", board[j][i]);
        }
        printf("\n");
    }
//    for (int i = 0; i < f; i++) {
//        int B, A, canplace=0;
//        char letter;

  //      scanf("%d %c %d", &B, &letter, &A);
//
//        for (int j = 0; j < n; j++) {
//            for (int k = 0; k < n; k++) {
//                if(board[k][j]== letter){
//                    if(k+A < n && k-B>=0 ) {
//                        for (int l = 0; l < A; l++) {
//                            if (board[k + l][j] != '.')
//                                canplace = 1;
//                        }
//                        for (int l = 0; l < B; l++) {
//                            if (board[k - l][j] != '.')
//                                canplace = 1;
//
//                        }
//                        if (canplace == 0) {
//                        printf("Place horizontally at (%d,%d)\n", k, j);
//                        }
//                    }
//                    canplace=0;
//
//                    if (j-B >= 0 && j+A < n ) {
//                        for (int l = 0; l < A; l++) {
//                            if(board[k][j+l]!='.')
//                                canplace=1;
//                        }
//                        for (int l = 0; l < B; l++) {
//                            if(board[k][j-l]!='.')
//                                canplace=1;
//
//                        }
//                        if(canplace==0)
//                        printf("Place vertically at (%d,%d)", k,j);
//                    }
//                }
//            }
//
//        }

    }



