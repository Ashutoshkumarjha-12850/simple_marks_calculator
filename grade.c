#include "grade.h"

float get_average(int marks[], int count) {
    int sum=0;
    for(int i=0; i<count; i++)
    sum+=marks[i];
    return (float)sum/count;
}
char get_letter_grade(float average) {
if (average >= 90) {
    return 'A';
} else if (average >= 80) {
    return 'B';
} else if (average >= 70) {
    return 'C';
} else if (average >= 60) {
    return 'D';
    } else {
        return 'F';
    }

}