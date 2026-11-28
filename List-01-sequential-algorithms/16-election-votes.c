#include <stdio.h>

int main() {
    float total_voters, valid_votes, blank_votes, null_votes;
    printf("Enter the total number of voters in the city: ");
    scanf("%f", &total_voters);
    printf("\nEnter the total of valid votes: ");
    scanf("%f", &valid_votes);
    printf("\nEnter the total of null votes: ");
    scanf("%f", &null_votes);
    printf("\nEnter the total of blank votes: ");
    scanf("%f", &blank_votes);
    printf("\n%0.f equals 100%%, %.2f%% of valid votes, %.2f%% of blank votes, %.2f%% of null votes.", total_voters, valid_votes * 100 / total_voters,
    blank_votes * 100 / total_voters, null_votes * 100 / total_voters);
    return 0;
}
