#include <stdio.h>

int main() {
    int marks[8], i;
    float credit[8], cgpa, sum_total = 0, creditsum = 0;

    for (i = 0; i < 8; i++) {
        float grade_point = 0;

        printf("Enter marks for subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        printf("Enter credit hours for subject %d: ", i + 1);
        scanf("%f", &credit[i]);
        if (marks[i] >= 80)
            grade_point = 4.00;
        else if (marks[i] >= 75)
            grade_point = 3.75;
        else if (marks[i] >= 70)
            grade_point = 3.50;
        else if (marks[i] >= 65)
            grade_point = 3.25;
        else if (marks[i] >= 60)
            grade_point = 3.00;
        else if (marks[i] >= 55)
            grade_point = 2.75;
        else if (marks[i] >= 50)
            grade_point = 2.50;
        else if (marks[i] >= 45)
            grade_point = 2.25;
        else if (marks[i] >= 40)
            grade_point = 2.00;
        else
            grade_point = 0.00;

        sum_total += grade_point * credit[i];
        creditsum += credit[i];
    }

    cgpa = sum_total / creditsum;

    printf("\nYour total CGPA is: %.2f\n", cgpa);
    return 0;
}
