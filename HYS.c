#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

struct Hospital {
    char name[50];
    char city[50];
    int beds;
    float price;
    float rating;
    int reviews;
};

struct Patient {
    char name[50];
    int age;
};

void printHospital(struct Hospital hospital) {
    printf("Hastane: %s\n", hospital.name);
    printf("Sehir: %s\n", hospital.city);
    printf("Toplam Yatak Kapasitesi: %d\n", hospital.beds);
    printf("Gunluk Kalma Ucreti: %.2f\n", hospital.price);
    printf("Puani: %.2f\n", hospital.rating);
    printf("Yorum Sayisi: %d\n", hospital.reviews);
    printf("\n");
}

void printPatient(struct Patient patient) {
    printf("Hastanin adi %s\n", patient.name);
    printf("Hastanin yasi %d\n", patient.age);
    printf("\n");
}

void sortByPrice(struct Hospital hospitals[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (hospitals[j].price > hospitals[j + 1].price) {
                struct Hospital temp = hospitals[j];
                hospitals[j] = hospitals[j + 1];
                hospitals[j + 1] = temp;
            }
        }
    }
}

void sortByBeds(struct Hospital hospitals[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (hospitals[j].beds < hospitals[j + 1].beds) { // Yatak sayisina gore azalan
                struct Hospital temp = hospitals[j];
                hospitals[j] = hospitals[j + 1];
                hospitals[j + 1] = temp;
            }
        }
    }
}

void sortByName(struct Hospital hospitals[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(hospitals[j].name, hospitals[j + 1].name) > 0) {
                struct Hospital temp = hospitals[j];
                hospitals[j] = hospitals[j + 1];
                hospitals[j + 1] = temp;
            }
        }
    }
}

void sortByRating(struct Hospital hospitals[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {

            if (hospitals[j].rating < hospitals[j + 1].rating ||
               (hospitals[j].rating == hospitals[j + 1].rating && hospitals[j].reviews < hospitals[j + 1].reviews)) {
                struct Hospital temp = hospitals[j];
                hospitals[j] = hospitals[j + 1];
                hospitals[j + 1] = temp;
            }
        }
    }
}

void printHospitalInCity(struct Hospital hospitals[]) {
    char city[50];
    int i;

    printf("Lutfen sehir giriniz: \n");
    scanf("%s", city);

    printf("\n%s'deki hastaneler:\n", city);

    for (i = 0; i < 5; i++) {
        if (strcasecmp(hospitals[i].city, city) == 0) {
            printHospital(hospitals[i]);
        }
    }
}

int main(int argc, char *argv[]) {

    int choice, i, j;
    int n = 5;

    struct Hospital hospitals[5] = {
        { "Medipol", "Istanbul", 100, 250.0, 4.5, 100},
        { "Acibadem", "Ankara", 200, 180.0, 4.0, 120},
        { "Ada", "Giresun", 80, 300.0, 4.8, 90},
        { "Medikal", "Ordu", 150, 200.0, 4.2, 80},
        { "Kent", "Giresun", 120, 220.0, 4.6, 110}
    };

    struct Patient patients[5][3] = {
        { {"Hasta_A1", 34}, {"Hasta_A2", 27}, {"Hasta_A3", 61} },
        { {"Hasta_B1", 45}, {"Hasta_B2", 19}, {"Hasta_B3", 72} },
        { {"Hasta_C1", 8}, {"Hasta_C2", 38}, {"Hasta_C3", 55} },
        { {"Hasta_D1", 23}, {"Hasta_D2", 66}, {"Hasta_D3", 14} },
        { {"Hasta_E1", 30}, {"Hasta_E2", 45}, {"Hasta_E3", 50} }
    };

    do {
        printf("\n\n********** Hastane Yonetim Sistemi **********\n\n");
        printf("1. Hastane Bilgilerini Bastir\n");
        printf("2. Hasta Bilgilerini Bastir\n");
        printf("3. Hastaneleri Gunluk Kalma Ucretine Gore Sirala\n");
        printf("4. Hastaneleri Yatak Sayisina Gore Sirala\n");
        printf("5. Hastaneleri Adina Gore Sirala\n");
        printf("6. Hastaneleri Puanina ve Yorum Sayisina Gore Sirala\n");
        printf("7. Girilen Sehirdeki Hastaneleri Bastir\n");
        printf("8. Cikis Yap\n");

        printf("\nSeciminizi Yapiniz: ");
        scanf("%d", &choice);
        printf("\n");

        switch(choice) {
            case 1:
                for (i = 0; i < n; i++) {
                    printf("%d. Hastane\n", i + 1);
                    printHospital(hospitals[i]);
                }
                break;

            case 2:
                for (i = 0; i < n; i++) {
                    printf("--- %s Hastanesi Hastalari ---\n", hospitals[i].name);
                    for (j = 0; j < 3; j++) {
                        printf("%d. Hastam:\n", j + 1);
                        printPatient(patients[i][j]);
                    }
                }
                break;

            case 3:
                sortByPrice(hospitals, n);
                for (i = 0; i < n; i++) {
                    printf("%d. Hastane\n", i + 1);
                    printHospital(hospitals[i]);
                }
                break;

            case 4:
                sortByBeds(hospitals, n);
                for (i = 0; i < n; i++) {
                    printf("%d. Hastane\n", i + 1);
                    printHospital(hospitals[i]);
                }
                break;

            case 5:
                sortByName(hospitals, n);
                for (i = 0; i < n; i++) {
                    printf("%d. Hastane\n", i + 1);
                    printHospital(hospitals[i]);
                }
                break;

            case 6:
                sortByRating(hospitals, n);
                for (i = 0; i < n; i++) {
                    printf("%d. Hastane\n", i + 1);
                    printHospital(hospitals[i]);
                }
                break;

            case 7:
                printHospitalInCity(hospitals);
                break;

            case 8:
                printf("Programiniz sonlandi.\n");
                break;

            default:
                printf("Hatali secim yaptiniz. Lutfen tekrar deneyin.\n");
                break;
        }

    } while(choice != 8);

    return 0;
}
