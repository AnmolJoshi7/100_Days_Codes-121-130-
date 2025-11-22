/*A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.*/
#include <stdio.h>
int main() {
    FILE *file;
    int number, sum = 0, count = 0;
    float average;

    file = fopen("numbers.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    while (fscanf(file, "%d", &number) == 1) {
        sum += number;
        count++;
    }

    fclose(file);

    if (count > 0) {
        average = (float)sum / count;
        printf("Sum: %d\n", sum);
        printf("Average: %.2f\n", average);
    } else {
        printf("No integers found in the file.\n");
    }

    return 0;
}
