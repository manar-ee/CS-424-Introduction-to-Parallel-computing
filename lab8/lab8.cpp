// lab8.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <stdio.h>
#include <omp.h>
void hello(void);
int main(int argc, char** argv)
{
 const int th_num = 10;
#pragma omp parallel num_threads(th_num)                  
    {
        hello ();
    }

	return 0;
}
void hello (void) {
    
    printf("Hello world from thread %d out of %d \n", omp_get_thread_num(), omp_get_num_threads());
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
