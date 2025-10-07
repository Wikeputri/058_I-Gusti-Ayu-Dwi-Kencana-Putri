#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    char input[1001];
    char words[300][71];
    int wordCount = 0;

    
    fgets(input, sizeof(input), stdin);

    
    input[strcspn(input, "\n")] = '\0';

   
    char *token = strtok(input, " ");
    while (token != NULL) {
        int found = 0;
        for (int i = 0; i < wordCount; i++) {
            if (strcmp(words[i], token) == 0) {
                found = 1;
                break;
            }
        }
        if (!found) {
            strcpy(words[wordCount], token);
            wordCount++;
        }
        token = strtok(NULL, " ");
    }

  
    for (int i = 0; i < wordCount; i++) {
        printf("%s", words[i]);
        if (i < wordCount - 1)
            printf(" ");
    }
    printf("\n");

    return 0;
}