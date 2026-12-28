#include <stdio.h>
#include "grade.h"

int main() {
    int n;
    printf("enter the number of subjects: ");
    scanf("%d", &n);
    int marks[n];
    for(int i=0; i<n; i++) {
        printf("enter the marks of subject %d: ", i+1);
        scanf("%d", &marks[i]);
    }
    float avg = get_average(marks, n);
    char grade = get_letter_grade(avg);
    printf("average marks = %.2f\n", avg);
    printf("Letter grade = %c\n", grade);
    return 0;
}