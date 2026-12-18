/*
    Name: Gavriel Nyno B. Cambonga
    Section: B182
*/

#include <stdio.h>
#include <string.h>   /* strlen, strcmp, strcspn */

struct Student {
    char name[30];
    int score;
};

int main(void)
{
    struct Student list[3] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };
    int count = 3;
    char search[30];
    int top = 0;     /* index of the top scorer */
    int found = 0;   /* 1 once the searched name is matched */

    /* 1. Print each student with name length and score
          (%zu is the format for strlen's size_t result) */
    for (int i = 0; i < count; i++) {
        printf("%d. %s (%zu letters) - %d\n",
               i + 1, list[i].name, strlen(list[i].name), list[i].score);
    }

    /* 2. Find the student with the highest score */
    for (int i = 1; i < count; i++) {
        if (list[i].score > list[top].score) top = i;
    }
    printf("Top scorer: %s with %d\n", list[top].name, list[top].score);

    /* 3. Read a name with fgets, then replace the trailing Enter ('\n')
          with '\0'. strcspn gives the position of the '\n'. */
    printf("Enter a name to search: ");
    fgets(search, sizeof(search), stdin);
    search[strcspn(search, "\n")] = '\0';

    /* 4. strcmp returns 0 when two strings are equal */
    for (int i = 0; i < count; i++) {
        if (strcmp(search, list[i].name) == 0) {
            printf("%s is on the list, score %d\n", list[i].name, list[i].score);
            found = 1;
            break;   /* no need to keep looking */
        }
    }
    if (!found) printf("%s not found\n", search);

    return 0;
}