
#include <stdio.h>

int main()
{
    char name[50];
    int marks[5];
    int total = 0;
    float percentage;

    printf("Enter student name: ");
    scanf(" %[^\n]", name);

    printf("Enter marks for 5 subjects:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        if (marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks!\n");
            return 1;
        }

        total += marks[i];
    }

    percentage = total / 5.0;

    printf("\n----- Student Report -----\n");
    printf("Name       : %s\n", name);
    printf("Total      : %d/500\n", total);
    printf("Percentage : %.2f%%\n", percentage);

    if (percentage >= 90)
        printf("Grade      : A\n");
    else if (percentage >= 75)
        printf("Grade      : B\n");
    else if (percentage >= 60)
        printf("Grade      : C\n");
    else if (percentage >= 40)
        printf("Grade      : D\n");
    else
        printf("Grade      : F\n");

    if (percentage >= 40)
        printf("Result     : PASS\n");
    else
        printf("Result     : FAIL\n");

    return 0;
}
