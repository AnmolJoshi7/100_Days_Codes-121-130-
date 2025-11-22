/*Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.*/
#include <stdio.h>
int main() {
    FILE *file;
    char name[50];
    int rollNumber;
    float marks;
    int n, i;

    // Writing student records to the file
    file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter name, roll number and marks of student %d: ", i + 1);
        scanf("%s %d %f", name, &rollNumber, &marks);
        fprintf(file, "%s %d %.2f\n", name, rollNumber, marks);
    }
    fclose(file);
    file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\nStudent Records:\n");
    printf("Name\tRoll Number\tMarks\n");
    while (fscanf(file, "%s %d %f", name, &rollNumber, &marks) == 3) {
        printf("%s\t%d\t\t%.2f\n", name, rollNumber, marks);
    }
    fclose(file);

    return 0;
}
