#include <stdio.h>

int main() {

    int score;   // store the score entered by user

    // keep asking until user enters 0 or 1
    while (1) {

        printf("Enter 0 or 1 to STOP\n");
        printf("Enter the NFL score: ");
        scanf("%d", &score);

        // stop condition
        if (score <= 1) {
            break;
        }

        printf("Possible combinations for score %d:\n", score);

        // try all possible numbers of each scoring type
        for (int td2 = 0; td2 <= score; td2++) {          // TD + 2pt 
            for (int td_fg = 0; td_fg <= score; td_fg++) { // TD + FG 
                for (int td = 0; td <= score; td++) {      // TD 
                    for (int fg = 0; fg <= score; fg++) {  // Field goal

                        // calculate total from these plays
                        int total = 8*td2 + 7*td_fg + 6*td + 3*fg;

                        // check if remaining points can be safeties 
                        if (total <= score && (score - total) % 2 == 0) {

                            int safety = (score - total) / 2;

                            // print the combination
                            printf("%d TD+2pt, %d TD+FG, %d TD, %d FG, %d Safety\n",
                                   td2, td_fg, td, fg, safety);
                        }
                    }
                }
            }
        }
    }

    return 0;
}