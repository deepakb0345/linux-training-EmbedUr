#include <stdio.h>
#include <string.h>

#define DAYS 7
#define MAX_TASKS 3
#define MAX_LEN 50

struct Day
{
    char dayName[20];
    char tasks[MAX_TASKS][MAX_LEN];
    int taskCount;
};

int main()
{
    struct Day week[DAYS] = {
        {"Monday", {}, 0},
        {"Tuesday", {}, 0},
        {"Wednesday", {}, 0},
        {"Thursday", {}, 0},
        {"Friday", {}, 0},
        {"Saturday", {}, 0},
        {"Sunday", {}, 0}
    };

    int day, n;

    printf("Enter day number (1-7): ");
    scanf("%d", &day);

    printf("Enter number of tasks: ");
    scanf("%d", &n);

    if (n > MAX_TASKS)
        n = MAX_TASKS;

    getchar();

    week[day - 1].taskCount = n;

    for (int i = 0; i < n; i++)
    {
        fgets(week[day - 1].tasks[i], MAX_LEN, stdin);
        week[day - 1].tasks[i][strcspn(week[day - 1].tasks[i], "\n")] = '\0';
    }

    for (int i = 0; i < DAYS; i++)
    {
        printf("\n%s\n", week[i].dayName);

        for (int j = 0; j < week[i].taskCount; j++)
        {
            printf("%s\n", week[i].tasks[j]);
        }
    }
    return 0;
}