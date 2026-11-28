/*
Three movies competing for Movie of the Year
Each movie rated by 3 judges.
Rating is from 1 to 10.
If judge enters 0, judge did not rate the movie
Store the ratings in a 2D array
1. Calculate total score and store it in a 1D array
2. While calculating, if a rating is 0, skip it using continue.
3. Classify each movie — if Total rating >= 24 (Blockbuster) | Total >= 18 (Hit) | Otherwise (Flop)
4. Find movie with highest total and print MOVIE OF THE YEAR
5. Display the menu on the right repeatedly until the users chooses exit.
*/

#include <stdio.h>

int main() {
    int ratings[3][3];
    int totalScores[3] = {0};

    for (int i = 0; i < 3; i++) {
        printf("Enter ratings for Movie %d (3 judges, 1-10, 0 if not rated):\n", i + 1);
        for (int j = 0; j < 3; j++) {
            scanf("%d", &ratings[i][j]);
            if (ratings[i][j] == 0) {
                continue;
            }
            totalScores[i] += ratings[i][j];
        }
    }

    for (int i = 0; i < 3; i++) {
        printf("Total score for Movie %d: %d - ", i + 1, totalScores[i]);
        if (totalScores[i] >= 24) {
            printf("Blockbuster\n");
        } else if (totalScores[i] >= 18) {
            printf("Hit\n");
        } else {
            printf("Flop\n");
        }
    }

    int highestScore = totalScores[0];
    int movieOfTheYear = 1;

    for (int i = 1; i < 3; i++) {
        if (totalScores[i] > highestScore) {
            highestScore = totalScores[i];
            movieOfTheYear = i + 1;
        }
    }
    printf("MOVIE OF THE YEAR: Movie %d (Total Score: %d)\n", movieOfTheYear, highestScore);

    return 0;
}