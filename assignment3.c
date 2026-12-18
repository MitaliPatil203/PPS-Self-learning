

    #include <stdio.h>

int main() {
    FILE *fp;
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    fp = fopen("class_records.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name (no spaces): ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%d %s %.2f\n", rollNo, name, marks);
    }
    fclose(fp);

   
    fp = fopen("class_records.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n=== Records from class_records.txt ===\n");
    while (fscanf(fp, "%d %49s %f", &rollNo, name, &marks) == 3) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }
    fclose(fp);

    return 0;
}