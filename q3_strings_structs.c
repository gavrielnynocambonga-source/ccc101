#include <stdio.h>
#include <string.h>   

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
    int top = 0;     
    int found = 0;   


    for (int i = 0; i < count; i++) {
        printf("%d. %s (%zu letters) - %d\n",
               i + 1, list[i].name, strlen(list[i].name), list[i].score);
    }


    for (int i = 1; i < count; i++) {
        if (list[i].score > list[top].score) top = i;
    }
    printf("Top scorer: %s with %d\n", list[top].name, list[top].score);


    printf("Enter a name to search: ");
    fgets(search, sizeof(search), stdin);
    search[strcspn(search, "\n")] = '\0';


    for (int i = 0; i < count; i++) {
        if (strcmp(search, list[i].name) == 0) {
            printf("%s is on the list, score %d\n", list[i].name, list[i].score);
            found = 1;
            break;   
        }
    }
    if (!found) printf("%s not found\n", search);

    return 0;
}