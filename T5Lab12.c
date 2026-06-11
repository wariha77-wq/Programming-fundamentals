#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int getCategory(char c) {
    if (isupper(c)) return 1;
    if (islower(c)) return 2;
    if (isdigit(c)) return 3;
    return 4;
}

float calculateSimilarity(char *pattern, char *attempt) {
    int lenPattern = strlen(pattern);
    int lenAttempt = strlen(attempt);

    int minLen = (lenPattern < lenAttempt) ? lenPattern : lenAttempt;
    int matchCount = 0;

    for (int i = 0; i < minLen; i++) {
        if (getCategory(pattern[i]) == getCategory(attempt[i])) {
            matchCount++;
        }
    }

    return ((float)matchCount / lenPattern) * 100;
}

int main() {
    int n;

    printf("Enter number of participants: ");
    scanf("%d", &n);

    char *pattern = (char *)malloc(100 * sizeof(char));
    if (!pattern) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter password pattern: ");
    scanf("%s", pattern);

    char **passwords = (char **)malloc(n * sizeof(char *));
    if (!passwords) {
        printf("Memory allocation failed!\n");
        free(pattern);
        return 1;
    }

    float maxSimilarity = -1;
    int maxIndex = -1;

    for (int i = 0; i < n; i++) {
        passwords[i] = (char *)malloc(100 * sizeof(char));
        if (!passwords[i]) {
            printf("Memory allocation failed!\n");
            return 1;
        }

        printf("Enter password for participant %d: ", i + 1);
        scanf("%s", passwords[i]);

        float similarity = calculateSimilarity(pattern, passwords[i]);

        printf("Password: %s | Similarity: %.2f%%\n", passwords[i], similarity);

        if (similarity > maxSimilarity) {
            maxSimilarity = similarity;
            maxIndex = i;
        }
    }

    if (maxIndex != -1) {
        printf("\nHighest Similarity Password: %s (%.2f%%)\n",
               passwords[maxIndex], maxSimilarity);
    }

    for (int i = 0; i < n; i++) {
        free(passwords[i]);
    }
    free(passwords);
    free(pattern);

    return 0;
}