#include <stdio.h>

int main() {
    int n = 0;  // number of students
    int marks[100];
    int choice;

    while (1) {
        printf("\n===== Student Record Management System =====\n");
        printf("1. Add Student Marks\n");
        printf("2. View All Students\n");
        printf("3. Calculate Grades\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter number of students: ");
            scanf("%d", &n);

            for (int i = 0; i < n; i++) {
                printf("Enter marks of student %d: ", i + 1);
                scanf("%d", &marks[i]);
            }
        }

        else if (choice == 2) {
            if (n == 0) {
                printf("No student data available.\n");
            } else {
                printf("\nStudent Marks:\n");
                for (int i = 0; i < n; i++) {
                    printf("Student %d: %d\n", i + 1, marks[i]);
                }
            }
        }

        else if (choice == 3) {
            if (n == 0) {
                printf("No data to calculate grades.\n");
            } else {
                int total = 0, highest = marks[0], lowest = marks[0];
                float average;

                for (int i = 0; i < n; i++) {
                    total += marks[i];

                    if (marks[i] > highest)
                        highest = marks[i];

                    if (marks[i] < lowest)
                        lowest = marks[i];
                }

                average = (float)total / n;

                printf("\nTotal Marks = %d\n", total);
                printf("Average = %.2f\n", average);
                printf("Highest = %d\n", highest);
                printf("Lowest = %d\n", lowest);

                for (int i = 0; i < n; i++) {
                    char grade;
                    if (marks[i] >= 90) grade = 'A';
                    else if (marks[i] >= 75) grade = 'B';
                    else if (marks[i] >= 50) grade = 'C';
                    else grade = 'F';

                    printf("Student %d Grade: %c\n", i + 1, grade);
                }
            }
        }

        else if (choice == 4) {
            printf("Exiting program...\n");
            break;
        }

        else {
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}