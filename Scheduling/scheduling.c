#include <stdio.h>
#include <omp.h>
#include <time.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
    srand(time(NULL));

    #pragma omp parallel
    {
        int sleep = (rand() % 2000000);

        if (omp_get_thread_num()==2) sleep = 5000000;
        else if (omp_get_thread_num()==3) sleep = 5;

        printf("Hello from thread %d, I will sleep for %d us\n",
            omp_get_thread_num(),sleep);

        #pragma omp for schedule(dynamic,1)
        for(int i=0; i<30; ++i)
        {
            printf("thread %d, i=%d, sleep=%d\n",omp_get_thread_num(),i,sleep);
            usleep(sleep);
        }

        printf("All threads finished\n");
    }

    printf("Parallel region finished\n");

    return 0;
}