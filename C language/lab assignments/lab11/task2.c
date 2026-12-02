#include <stdio.h>
#include <stdlib.h>
int main()
{
    int candidates;
    printf("enter number of candidates: ");
    scanf("%d", &candidates);

    int *candidatesVote = calloc(candidates, sizeof(int));
    printf("initial count: ");
    for (int i = 0; i < candidates; i++)
    {
        printf("%d ", *(candidatesVote + i));
    }

    int voters;
    printf("\nenter number of voters: ");
    scanf("%d", &voters);

    printf("enter %d votes (1-%d): ", voters, candidates);

    for (int i = 0; i < voters; i++)
    {
        int current;
        scanf("%d", &current);
        (*(candidatesVote + current - 1))++;
    }

    int max = 0;
    int maxIndex = 0;
    for (int i = 0; i < candidates; i++)
    {
        int current = *(candidatesVote + i);
        printf("Candidate %d: %d votes\n", i + 1, current);
        if (current > max)
        {
            maxIndex = i;
            max = current;
        }
    }

    printf("Winner : %d", maxIndex + 1);
}