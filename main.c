/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define DNI 5
#define CHASOVE 5
#define ZALI 3

typedef struct {
    char ime[50];
    char daskal[50];
} Predmet;

Predmet predmeti[] = {
    {"Matematika", "d-r Iliev"},
    {"Fizika", "prof. Dinkov"},
    {"IT", "g-n Gospodinov"},
    {"Angliiski", "g-ja Koceva"},
    {"Web Design", "doc. Koleva"},
    {"Ikonomika", "d-r Marinova"}
};

int main() {
    int programa[DNI][CHASOVE][ZALI];
    
    srand(time(NULL));

    int i, j, k;

    for (i = 0; i < DNI; i++) {
        for (j = 0; j < CHASOVE; j++) {
            for (k = 0; k < ZALI; k++) {
                programa[i][j][k] = rand() % 6;
            }
        }
    }

    char imena_dni[5][20] = {"PONEDELNIK", "VTORNIK", "SRYADA", "CHETVARTAK", "PETAK"};

    for (i = 0; i < DNI; i++) {
        printf("\n>>> %s\n", imena_dni[i]);
        
        printf("----------------------------------------------------------------------------------------------------\n");
        printf("| %-10s | %-25s | %-25s | %-25s |\n", "Chas", "Zala 101", "Zala 202", "Zala 305");
        printf("----------------------------------------------------------------------------------------------------\n");

        for (j = 0; j < CHASOVE; j++) {
            printf("| %d.        ", j + 1);

            for (k = 0; k < ZALI; k++) {
                int index = programa[i][j][k];
                
                char text[120]; 
                
                strcpy(text, predmeti[index].ime);
                strcat(text, " (");
                strcat(text, predmeti[index].daskal);
                strcat(text, ")");

                printf("| %-25s ", text);
            }
            printf("|\n");
        }
        printf("----------------------------------------------------------------------------------------------------\n");
    }

    printf("\n");
    system("pause"); 
    
    return 0;
}