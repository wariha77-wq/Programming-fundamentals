#include <stdio.h>
#include <string.h>

int main() {
    //======================Task 01========================
    char feedback[200];
    char updated[300] = "";

    printf("Enter customer feedback: ");
    fgets(feedback, sizeof(feedback), stdin);

    feedback[strcspn(feedback, "\n")] = 0;

    printf("Total characters: %lu\n", strlen(feedback));

    
    if (strstr(feedback, "good"))
        printf("The word 'good' exists in feedback.\n");

    if (strstr(feedback, "bad"))
        printf("The word 'bad' exists in feedback.\n");

    char *pos = strstr(feedback, "bad");

    if (pos) {
        int index = pos - feedback;

        strncpy(updated, feedback, index);
        updated[index] = '\0';

        strcat(updated, "not good");
        strcat(updated, pos + 3);

        printf("Updated feedback: %s\n", updated);
    } else {
        printf("No replacement needed.\n");
    }

//=============================Task 02==============================
     char names[10][50], temp[50];

    printf("Enter 10 student names:\n");

    for (int i = 0; i < 10; i++) {
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = 0;
    }

    for (int i = 0; i < 9; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (strcmp(names[i], names[j]) > 0) {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }

    printf("\nSorted student names:\n");
    for (int i = 0; i < 10; i++) {
        printf("%s\n", names[i]);
    }

//=============Task 03========================
 char email[100], domain[100];

    printf("Enter email address: ");
    scanf("%s", email);

    char *pos = strchr(email, '@');

    if (pos != NULL) {
        
        strcpy(domain, pos + 1);
        printf("Domain: %s\n", domain);
    } else {
        printf("Invalid email format.\n");
    }
    return 0;
}
