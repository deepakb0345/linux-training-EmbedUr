#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void handler(int sig)
{
    printf("\nSIGINT received. Process will continue running.\n");
}

int main()
{
    signal(SIGINT, handler);

    while(1)
    {
        printf("Program Running...\n");
        sleep(2);
    }

    return 0;
}