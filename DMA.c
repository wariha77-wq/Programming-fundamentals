///
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int category(char c) {
    if (isdigit(c)) return 1;
    else if (islower(c)) return 2;
    else if (isupper(c)) return 3;
    else return 4;
}

int main() {

    char *pattern = (char*) malloc(25 * sizeof(char));
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);
    getchar(); // clear buffer

    printf("Enter hashed message: ");
    fgets(pattern, 25, stdin);
    pattern[strcspn(pattern, "\n")] = '\0';

    char **messages = (char**) malloc(n * sizeof(char*));

    for (int i = 0; i < n; i++) {
        messages[i] = (char*) malloc(25 * sizeof(char));
    }

    for (int i = 0; i < n; i++) {
        printf("Enter message of student %d: ", i + 1);
        fgets(messages[i], 25, stdin);
        messages[i][strcspn(messages[i], "\n")] = '\0';
    }

    int len = strlen(pattern);

    printf("\n=== Messages and Scores ===\n");

    for (int i = 0; i < n; i++) {
        int match = 0;

        for (int j = 0; j < len; j++) {
            if (j < strlen(messages[i]) &&
                category(messages[i][j]) == category(pattern[j])) {
                match++;
            }
        }

        printf("Student %d message: %s\n", i + 1, messages[i]);
        printf("Similarity: %.2f%%\n", ((float)match / len) * 100);
    }

    for (int i = 0; i < n; i++) {
        free(messages[i]);
    }

    free(messages);
    free(pattern);

    return 0;
}

// 
#include <stdio.h>
#include<stdlib.h>

int main() {
 int n;
 printf("Enter number of genres:");
 scanf("%d",&n);
 
 int *genre =(int*) malloc (n*sizeof(int));
 
 for(int i=0;i<n;i++){
     printf("Enter votes for genre %d: ",i+1);
     scanf("%d",&genre[i]);
 }
 int total=0,highest=0;
for(int i=0;i<n;i++){
    total+=genre[i];
    if(genre[highest]<genre[i]){
        highest=i;
    }
}
printf("\n===Music Genre Popularity===\n");
printf("Total votes : %d\n",total);
printf("Average Votes per genre : %.2f\n",(float)total/n);
printf("Highest Popular genre : Genre: %d Votes :%d\n",highest+1,genre[highest]);
char choice;
int update,nvote;
printf("Do you want to update Votes for a genre(y/n):");
scanf(" %c",&choice);
if(choice=='y'){
    printf("Enter Genre number (1-%d):",n);
    scanf("%d",&update);
    printf("Enter new votes for Genre %d:",update);
    scanf("%d",&nvote);
    genre[update-1]=nvote;
    int total=0,highest=0;
    for(int i=0;i<n;i++){
    total+=genre[i];
    if(genre[highest]<genre[i]){
        highest=i;
      }
    }
    printf("\n===Updated Result===\n");
    
    printf("Total votes : %d\n",total);
    printf("Average Votes per genre : %.2f\n",(float)total/n);
    printf("Highest Popular genre : Genre: %d Votes :%d\n",highest+1,genre[highest]);
}

    return 0;
}