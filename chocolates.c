#include <stdio.h>

int main()
{
    int chocolates = 1000;
    int students = 20;
    int shared, remaining;

    shared = chocolates / students;
    remaining = chocolates % students;

    printf("Chocolates shared by each student = %d\n", shared);
    printf("Remaining chocolates = %d", remaining);

    return 0;
}