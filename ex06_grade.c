#include <stdio.h>

int main(void)
{
    float math, science, english, average;

    printf("Enter Math marks: ");
    if (scanf("%f", &math) != 1) return 1;

    printf("Enter Science marks: ");
    if (scanf("%f", &science) != 1) return 1;

    printf("Enter English marks: ");
    if (scanf("%f", &english) != 1) return 1;

    if (math < 0 || math > 100 || science < 0 || science > 100 ||
        english < 0 || english > 100)
    {
        printf("Invalid marks. Enter marks from 0 to 100.\n");
        return 1;
    }

    average = (math + science + english) / 3.0f;
    printf("Average Marks = %.2f\n", average);

    if (average >= 90.0f)
        printf("Grade A\n");
    else if (average >= 75.0f)
        printf("Grade B\n");
    else if (average >= 50.0f)
        printf("Grade C\n");
    else
        printf("Grade F\n");

    return 0;
}
