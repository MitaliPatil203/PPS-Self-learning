#include <stdio.h>

int main() {
    FILE *fp;
    int rollNo;
    char name[50];

   
    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%49s", name);

    fprintf(fp, "%d %s\n", rollNo, name);
    fclose(fp);

    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    fscanf(fp, "%d %49s", &rollNo, name);
    fclose(fp);

    printf("\n--- Data Read from student.txt ---\n");
    printf("Roll Number: %d\n", rollNo);
    printf("Name: %s\n", name);

    return 0;
}
