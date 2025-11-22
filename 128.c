/*Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.*/
#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *file;
    char ch;
    int vowelCount = 0, consonantCount = 0;

    file = fopen("info.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        ch = tolower(ch);
        if (isalpha(ch)) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowelCount++;
            } else {
                consonantCount++;
            }
        }
    }

    fclose(file);

    printf("Total Vowels: %d\n", vowelCount);
    printf("Total Consonants: %d\n", consonantCount);

    return 0;
}
