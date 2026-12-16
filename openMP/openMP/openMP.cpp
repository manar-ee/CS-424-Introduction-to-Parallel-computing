// openMP.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Magnets_serial.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <time.h>

int main()
{
    clock_t begin, end;
    double time_spent;
    begin = clock();
    int n, i, c = 0;
    int a[100000];
    i = 0;
    printf("Enter number of magnets: ");
    scanf_s("%d", &n);
   
   
    printf("Enter the elements of array as '01' if magnet in the 'plus - minus' position, or '10' if magnet in the 'minus - plus' position: ");
    for (i = 0; i < n; i++)
        scanf_s("%d", &a[i]);
    for (i = 0; i < n; i++)
    {
        if (a[i] != a[i + 1])
            c++;
    }
    end = clock();
    time_spent = (double)(end - begin) / CLOCKS_PER_SEC;
    printf("The number of groups of magnets: %d\n", c);
    printf("The time execution is %f\n", time_spent);
    return 0;
}
