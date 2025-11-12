#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    
    int Kills, Deaths, Assists, Duration, Headshots;

    printf("Zadaj Kills: ");
    scanf("%d", &Kills);

    printf("Zadaj Deaths: ");
    scanf("%d", &Deaths);

    printf("Zadaj Assists: ");
    scanf("%d", &Assists);

    printf("Zadaj Duration: "); 
    scanf("%d", &Duration);
    
    printf("Zadaj Hewadshots: ");
    scanf("%d", &Headshots);

    printf("\n===== GAMING STATS =====\n");
    printf("Kills: %d\n", Kills);
    printf("Deaths: %d\n", Deaths);
    printf("Assists: %d\n", Assists);
    printf("Duration: %d minutes\n", Duration);
    printf("Headshots: %d\n", Headshots);

    return 0;
}