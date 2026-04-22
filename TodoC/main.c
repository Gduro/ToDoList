#include <stdio.h>
#include <stdlib.h>
#include "functions.h"
#include"logic.h"
int main() {
    setbuf(stdout, NULL);
    char *options[5]={"Add new task","Show all list","Delete task from list", "Change task status (if exist)","Exit"};
    Task *todoList=NULL;
    int size=0;
    int on=1;
    int choice;
    while(on)
    {
        generateMenu("To-do list app",options, 5);
        printf(">> ");
        scanf("%d",&choice);
        switch(choice){
            case 0:
                addTask(&todoList,&size);
                break;
            case 1:
                showTasks(&todoList,&size);
                break;
            case 2:
                deleteTask(&todoList,&size);
                break;
            case 3:
                changeTaskStatus(&todoList, &size);
                break;
            case 4:
                on=0;
                break;
        }
    }
    free(todoList);
    return 0;
}
