#include <stdio.h>

int mutex = 1;
int full = 0;
int empty = 3, x = 0;

// Wait (P) operation
void wait(int *s)
{
    (*s)--;
}

// Signal (V) operation
void signal(int *s)
{
    (*s)++;
}

void producer()
{
    if ((mutex == 1) && (empty != 0))
    {
        wait(&mutex);
        wait(&empty);

        x++;
        printf("Producer produces item %d\n", x);

        signal(&mutex);
        signal(&full);
    }
    else
    {
        printf("Buffer is Full!\n");
    }
}

void consumer()
{
    if ((mutex == 1) && (full != 0))
    {
        wait(&mutex);
        wait(&full);

        printf("Consumer consumes item %d\n", x);
        x--;

        signal(&mutex);
        signal(&empty);
    }
    else
    {
        printf("Buffer is Empty!\n");
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1. Producer\n2. Consumer\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                producer();
                break;

            case 2:
                consumer();
                break;

            case 3:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
