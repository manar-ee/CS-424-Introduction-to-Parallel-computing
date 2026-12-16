// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <stdlib.h>
#include <omp.h>


int main(int argc, char* argv[]) {
    int n, i, c = 0;

    printf("Enter number of thread: ");
    int thread_count = 4;


    printf("Enter number of magnets: ");
    scanf_s("%d", &n);

    int a[100000];
    i = 0;
    printf("Enter the elements of array as '01' if magnet in the 'plus - minus' position, or '10' if magnet in the 'minus - plus' position: ");
    for (i = 0; i < n; i++)
        scanf_s("%d", &a[i]);


#   pragma omp parallel for num_threads(thread_count) reduction(+:c)
    for (i = 0; i < n; i++) {
        if (a[i] != a[i + 1])
            c++;
    }

    printf("The number of groups of magnets: %d\n ", c);
    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
