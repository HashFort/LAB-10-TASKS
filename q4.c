#include <stdio.h>
#include <string.h>

int main() {
    FILE *p = fopen("hotel.txt", "a+");

    char guest[20][200];
    int room[20];
    int n;

    printf("How many guests to add? ");
    scanf("%d", &n);
    getchar(); 

    printf("\nEnter Guest names:\n");
    for(int i = 0; i < n; i++) {
        fgets(guest[i], 200, stdin);
        guest[i][strcspn(guest[i], "\n")] = '\0'; 
    }

    for(int i = 0; i < n; i++) {
        printf("Room number of guest %d: ", i + 1);
        scanf("%d", &room[i]);
    }

    for(int i = 0; i < n; i++) {
        fprintf(p, "%s\n%d\n", guest[i], room[i]);
    }

    fclose(p);

    p = fopen("hotel.txt", "r");
    getchar(); 

    char search[200];
    printf("\nEnter guest name to search: ");
    fgets(search, 200, stdin);
    search[strcspn(search, "\n")] = '\0';

    char readG[200];
    int readR, found = 0;

    while (fgets(readG, 200, p)) {
        readG[strcspn(readG, "\n")] = '\0';
        fscanf(p, "%d\n", &readR);

        if(strcmp(readG, search) == 0) {
            printf("\nRoom number of %s is: %d\n", readG, readR);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("\nGuest not found!\n");

    fclose(p);
    return 0;
}
