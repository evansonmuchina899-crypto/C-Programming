
#include <stdio.h>

int main()
{
    char name[50];
    float maths, english, business, total, average;

    printf("STUDENT MARKS MANAGEMENT\n");
    printf("------------------------\n");

    printf("Enter student's name: ");
    scanf("%49s", name);

    printf("Enter Mathematics marks: ");
    scanf("%f", &maths);

    printf("Enter English marks: ");
    scanf("%f", &english);

    printf("Enter Business marks: ");
    scanf("%f", &business);

    total = maths + english + business;
    average = total / 3;

    printf("\nSTUDENT RESULTS\n");
    printf("------------------------\n");

    printf("Student name: %s\n", name);
    printf("Total marks: %.2f\n", total);
    printf("Average marks: %.2f\n", average);

    if (average >= 70)
    {
        printf("Grade: A\n");
    }
    else if (average >= 60)
    {
        printf("Grade: B\n");
    }
    else if (average >= 50)
    {
        printf("Grade: C\n");
    }
    else if (average >= 40)
    {
        printf("Grade: D\n");
    }
    else
    {
        printf("Grade: E\n");
    }

    return 0;
}
