#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//==== Pomocná funkcia ktorá vypíše návod ===
void print_help() {
    printf("Použitie programu: \n");
    printf("Zadajte herné štatistiky: Kills, Deaths, Assists, Duration, Headshots \n");
    printf("Program vypočíta: K/D, KDA, KPM, APM \n");
}

//==== Funkcia na výpočet K/D ====
float calculate_kd(int Kills, int Deaths) {
    if (Deaths == 0) return 0;
    return (float) Kills / Deaths;
}

//==== Funkcia na výpočet KDA ====
float calculate_kda(int Kills, int Deaths, int Assists) {
    if (Deaths == 0) return 0;
    return (float) (Kills + Assists) / Deaths;
}

//==== Funkcia na výpočet KPM ====
float calculate_kpm(int Kills, int Duration) {
    if (Duration == 0) return 0;
    return (float) Kills / Duration;
}

//==== Funkcia na výpočet APM ====
float calculate_apm(int Assists, int Duration) {
    if (Duration == 0) return 0;
    return (float) Assists / Duration;
}

int main() {
    
    int Kills, Deaths, Assists, Duration, Headshots;

    float KD, KDA, KPM, APM;

    //==== Návod ====
    print_help();

    //==== Vstup od používateľa====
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

    //==== Vypočítanie cez funkcie ====
    KD = calculate_kd (Kills, Deaths);
    KDA = calculate_kda (Kills, Deaths, Assists);
    KPM = calculate_kpm (Kills, Duration);
    APM = calculate_apm (Assists, Duration);

    //==== Vypísanie výsledkov ====
    printf("\n===== GAMING STATS =====\n");
    printf("Kills: %d\n", Kills);
    printf("Deaths: %d\n", Deaths);
    printf("Assists: %d\n", Assists);
    printf("Duration: %d minutes\n", Duration);
    printf("Headshots: %d\n", Headshots);
    
    printf("\n------------------------\n");
    printf("K/D: %.2f\n", KD);
    printf("KDA: %.2f\n", KDA);
    printf("KPM: %.2f\n", KPM);
    printf("APM: %.2f\n", APM);

    return 0;
}