/*Task 1: Football Score Possibilties*/


#include <stdio.h>

int main(){
    int score; //store user input score
    while (1) { //allows for multiple score inputs
        printf("Enter the NFL score (Enter 1 to stop): "); //prompt user for score
        scanf("%d", &score); //read and store user input

        if (score == 1) { //check for termination 
            printf("Terminating...\n");
            break; //exit while loop
        }
        else if (score < 0) { //handle negative scores
            printf("Invalid entry. Score must be positive whole number.\n"); 
            printf("\n");
            continue; //go back to start of while loop
        }

        printf("\nPossible combinations of scoring plays if a team's score is %d:\n", score); //gives context to user for what  follows

        /*  Nested loops iterate through all possible counts of each scoring type.
            TD = 6 points
            TD +1pt = 7 points
            TD +2pt conversion = 8 points
            Field goal = 3 points
            Safety = 2 points 
        */
        for (int td2 = 0; td2 * 8 <= score; td2++) { //loop over possible TD +2pt conv             
            for (int td1 = 0; td1 * 7 + td2 * 8 <= score; td1++) { //loop over possible TD +1pt conv
                for (int td = 0; td * 6 + td1 * 7 + td2 * 8 <= score; td++) { //loop over possible regular TD
                    for (int fg = 0; fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; fg++) { //loop over possible FG
                        for (int safety = 0; safety * 2 + fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; safety++) { //loop over possible safety

                            int total = td2 * 8 + td1 * 7 + td * 6 + fg * 3 + safety * 2; //calculate total points for the combination

                            if (total == score) { //check to see if combo matches desired score
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n", //print combo
                                       td2, td1, td, fg, safety);
                            }
                        }
                    }
                }
            }
        }
        printf("\n"); //newline 
    }

    return 0; //exit program
}