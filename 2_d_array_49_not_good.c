#include <stdio.h>

int main() {
    int SIZE = 4;  // board size
    int a[4][4];   // board array
    int i, j;
    int bx = SIZE-1, by = SIZE-1; // blank position
    int choice;

    // Initialize board
    int k = 1;
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            a[i][j] = k++;
        }
    }
    a[SIZE-1][SIZE-1] = 0;  // blank

    // Game loop
    while(1){
        // Print the board
        printf("\n");
        for(i = 0; i < SIZE; i++){
            for(j = 0; j < SIZE; j++){
                if(a[i][j]==0) 
                    printf(" _ ");   // blank
                else
                    printf("%2d ", a[i][j]);
            }
            printf("\n");
        }

        // Ask for move
        printf("\nMove Up = 1, Left = 2, Right = 3, Down = 4, Quit = 0: ");
        scanf("%d", &choice);

        if(choice == 0) break;

        // Determine new blank position
        int nx = bx, ny = by;
        if(choice == 1) 
            nx = bx-1;      // up
        else if(choice == 2) 
            ny = by-1; // left
        else if(choice == 3)
            ny = by+1; // right
        else if(choice == 4) 
            nx = bx+1; // down
        else {
            printf("Invalid choice!\n");
            continue;
        }

        // Check if move is valid
        if(nx >= 0 && nx < SIZE && ny >= 0 && ny < SIZE){
            // Swap blank with the chosen tile
            int temp = a[nx][ny];
            a[nx][ny] = a[bx][by];
            a[bx][by] = temp;
            bx = nx;
            by = ny;
        } else {
            printf("Cannot move in that direction!\n");
        }
    }

    return 0;
}
