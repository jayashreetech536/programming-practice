#include <stdio.h>

int main() {
    int marks[5], total = 0;
    float percentage;
    
    printf("Enter marks for 5 subjects:\n");

    for(int i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        if(marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks!\n");
            return 1;
        }

        total += marks[i];
    }

    percentage = total / 5.0;

    printf("\nTotal Marks = %d/500", total);
    printf("\nPercentage = %.2f%%", percentage);

    if(percentage >= 90)
        printf("\nGrade: A");
    else if(percentage >= 80)
        printf("\nGrade: B");
    else if(percentage >= 70)
        printf("\nGrade: C");
    else if(percentage >= 50)
        printf("\nGrade: D");
    else
        printf("\nGrade: Fail");

    return 0;
}
