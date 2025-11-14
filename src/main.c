#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Funkcia ktorá vypíše návod
void print_help() {
    printf ("Použitie programu: \n");
    printf ("./gamestats --kills <cislo> --deaths <cislo> --assists <cislo> --duration <cislo> \n");
    printf ("Voliteľné: --headshots <cislo> --teamkills <cislo> --mvp \n");
    printf ("Pomocné: --help --ranks \n");
    printf ("Program vypočíta: K/D, KDA, KPM, APM \n");
}

// Funkcia na vypočítanie K/D 
float calculate_kd (int Kills, int Deaths) {
    if (Deaths == 0) return 0;
    return (float) Kills / Deaths;
}

// Funkcia na vypočítanie KDA 
float calculate_kda (int Kills, int Deaths, int Assists) {
    if (Deaths == 0) return 0;
    return (float) (Kills + Assists) / Deaths;
}

// Funkcia na vypočítanie KPM 
float calculate_kpm (int Kills, int Duration) {
    if (Duration == 0) return 0;
    return (float) Kills / Duration;
}

// Funkcia na vypočítanie APM 
float calculate_apm (int Kills, int Assists, int Duration) {
    if (Duration == 0) return 0;
    return (float) (Kills+Assists) / Duration;
}

// Funkcia na vypočítanie perfomance skóre 
float calculate_score (float kda, float kpm, int headshots, int mvp, int teamkills) {
    float score = (kda * 10) + (kpm * 30);
    if (headshots != -1) score += headshots * 2;
    if (mvp) score += 20;
    if (teamkills != -1) score -=teamkills * 50;
    return score;    
}

// Premenné na uloženie inputov 
int main (int argc, char *argv[]) {
    int kills = -1, deaths = -1, assists = -1, duration = -1;
    int headshots = -1, teamkills = -1;
    int mvp = 0;

    // Uistenie, či užívateľ zadal --help 
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--help") == 0) {
            print_help();
            return 0;
        }
    }
    
    // Spracovanie argumentov 
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--kills") == 0 && i + 1 < argc) {
            kills = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--deaths") == 0 && i + 1 < argc) {
            deaths = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--assists") == 0 && i + 1 < argc) {
            assists = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--duration") == 0 && i + 1 < argc) {
            duration = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--headshots") == 0 && i + 1 < argc) {
            headshots = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--teamkills") == 0 && i + 1 < argc) {
            teamkills = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--mvp") == 0) {
            mvp = 1;
        }
    }

    // Kontrola argumentov
    if (kills == -1 || deaths == -1 || assists == -1 || duration == -1) {
        printf("Chyba: Chýba povinný argument (--kills, --deaths, --assists, --duration) \n");
        return 1;
    }

    // Výpočty
    float kd = calculate_kd (kills, deaths);
    float kda = calculate_kda (kills, deaths, assists);
    float kpm = calculate_kpm (kills, duration);
    float apm = calculate_apm (kills, assists, duration);
    float score = calculate_score (kda, kpm, headshots, mvp, teamkills);

// Tabuľka s výsledkami
    printf ("\n===== GAMING STATS =====\n");
    printf ("Kills: %d\n", kills);
    printf ("Deaths: %d\n", deaths);
    printf ("Assists: %d\n", assists);
    printf ("Duration: %d minutes\n", duration);
    if (headshots != -1) printf("Headshots: %d\n", headshots);
    if (teamkills != -1) printf("Teamkills: %d\n", teamkills);
    if (mvp) printf("MVP: TRUE \n");

    printf ("\n------------------------\n");
    printf ("K/D: %.2f\n", kd);
    printf ("KDA: %.2f\n", kda);
    printf ("KPM: %.2f\n", kpm);
    printf ("APM: %.2f\n", apm);
    printf ("Performance score: %.2f/100\n", score);

    return 0;
} 