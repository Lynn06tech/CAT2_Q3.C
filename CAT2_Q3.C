/*
Name:Wamagata Lynn Njeri
Reg.no:CT101/G/26423/25
*/
#include <stdio.h>
#include <stdlib.h>

void writeInputFile() {
    FILE *fptr;
    int numbers[10];

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file for writing!\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Integer %d: ", i + 1);
        scanf("%d", &numbers[i]);
        fprintf(fptr, "%d\n", numbers[i]);
    }

    fclose(fptr);
    printf("Data successfully written to input.txt\n\n");
}

void processFile() {
    FILE *inFile, *outFile;
    int num, count = 0;
    int sum = 0;
    float average;

    inFile = fopen("input.txt", "r");
    if (inFile == NULL) {
        printf("Error opening input.txt for reading!\n");
        exit(1);
    }

    while (fscanf(inFile, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(inFile);

    if (count == 0) {
        printf("No data to process.\n");
        exit(1);
    }

    average = (float)sum / count;

    outFile = fopen("output.txt", "w");
    if (outFile == NULL) {
        printf("Error opening output.txt for writing!\n");
        exit(1);
    }

    fprintf(outFile, "Sum: %d\n", sum);
    fprintf(outFile, "Average: %.2f\n", average);
    fclose(outFile);

    printf("Results successfully written to output.txt\n\n");
}

void displayFiles() {
    FILE *fptr;
    char ch;

    printf("----- Contents of input.txt -----\n");
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt!\n");
        exit(1);
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);

    printf("\n----- Contents of output.txt -----\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL) {
        printf("Error opening output.txt!\n");
        exit(1);
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);

    printf("\n---------------------------------\n");
}

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}
