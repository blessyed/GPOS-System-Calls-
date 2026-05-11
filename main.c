#Child process creation  
#include<stdio.h> 
#include<sys/types.h> 
#include<unistd.h> #include<sys/wait.h> int main() { int retval; retval=fork(); if(retval<0) {         printf("child process not created"); 
} if(retval==0) {         printf("child process id is %d \n" ,getpid()); 
        //sleep(20); 
} else {         wait(NULL);         printf("parent process id %d\n",getpid());         sleep(50); 
}         return 0; 
} 



#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <stdlib.h>

int main()
{
    pid_t pid1, pid2;

    printf("Parent Process Started\n");
    printf("Parent PID: %d\n\n", getpid());

    // Create first child
    pid1 = fork();

    if (pid1 < 0)
    {
        printf("First fork failed\n");
        exit(1);
    }
    // First Child Process
    if (pid1 == 0)
    {
        printf("=== First Child ===\n");
        printf("Child1 PID  : %d\n", getpid());
        printf("Parent PID  : %d\n", getppid());

        for (int i = 0; i < 5; i++)
        {
            printf("Child1 Running : %d\n", i);
            sleep(1);
        }

        printf("Child1 Finished\n\n");
        exit(0);
    }

    // Create second child only in parent
    pid2 = fork();

    if (pid2 < 0)
    {
        printf("Second fork failed\n");
        exit(1);

    // Second Child Process
    if (pid2 == 0)
    {
        printf("=== Second Child ===\n");
        printf("Child2 PID  : %d\n", getpid());
        printf("Parent PID  : %d\n", getppid());

        for (int i = 0; i < 5; i++)
        {
            printf("Child2 Running : %d\n", i);
            sleep(1);
        }

        printf("Child2 Finished\n\n");
        exit(0);
    }

    // Parent Process
    printf("=== Parent Process ===\n");
    printf("Waiting for children to finish...\n");

    wait(NULL); // Wait for one child
    wait(NULL); // Wait for second child

    printf("Both children finished\n");

    return 0;
}


#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main()
{
    int retval;

    retval = fork();

    if(retval < 0)
    {
        printf("fork() has failed\n");
    }
    else if(retval == 0)
    {
        printf("Child Process\n");
        printf("Child Process id is %d\n", getpid());

        sleep(20);
    }
    else
    {
        printf("Parent Process\n");
        printf("Parent Process id is %d\n", getpid());

        sleep(100);
    }

    return 0;
}


#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int retval;

    retval = fork();

    if(retval < 0)
    {
        printf("fork() has failed\n");
    }

    else if(retval == 0)
    {
        printf("Child Process\n");
        printf("Child Process id is %d\n", getpid());

        sleep(5);

        printf("Child Process Finished\n");
    }

    else
    {
        printf("Parent Process\n");
        printf("Parent Process id is %d\n", getpid());

        // Parent waits for child
        wait(NULL);

        printf("Parent collected child status\n");
    }

    return 0;
}



Code:
#include <stdio.h>
#include <unistd.h>

int main()
{
    int pid1, pid2;

    pid1 = fork();

    // Create second child only if first fork succeeds
    if(pid1 == 0 || (pid2 = fork()) == 0)
    {
        printf("Child Process\n");
        printf("PID = %d\n", getpid());
    }
    else
    {
        printf("Parent Process\n");
        printf("PID = %d\n", getpid());
    }

    return 0;
}





