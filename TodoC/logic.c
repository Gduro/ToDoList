//
// Created by grzeg on 17.03.2026.
//
#include <stdio.h>
#include "logic.h"

#include <stdlib.h>
#include <string.h>

void addTask(Task **toDoList, int *size) {
    int newSize = (*size) + 1;
    *toDoList = realloc(*(toDoList), newSize * sizeof(Task));
    printf("What do you want to do?");
    char newTitle[100];
    scanf(" %[^\n]", newTitle);

    strcpy((*toDoList)[*size].title, newTitle);
    (*toDoList)[*size].done = 0;
    // printf("Task added at %p address with val: %\n", (void *) &(*(toDoList)[*size]),
    //        (*toDoList)[*size].title);
    *size = newSize;
}

void showTasks(Task **toDoList, int *size) {
    if (*size != 0) {
        printf("----------------To-Do-List-----------------\n");
        for (int i = 0; i < *size; i++)
        {
            printf("%d) %s %s\n", i, (*toDoList)[i].title, ((*toDoList)[i].done) ? "[x]" : "[]");
        }
        printf("-------------------------------------------\n");
    }
    else {
        printf("No tasks have been added\n");
    }
}

void changeTaskStatus(Task **toDoList, int *size) {
    int idx;
    printf("Enter index of existing task: \n");
    scanf("%d", &idx);
    if (idx >= 0 && idx < *size) {
        (*toDoList)[idx].done = !((*toDoList)[idx].done);
        printf("Successfully changed task status\n");
    } else {
        printf("Task with this index doesnt exist\n");
    }
}

void deleteTask(Task **toDoList, int *size) {
    int idx;
    printf("Enter index of existing task: \n");
    scanf("%d", &idx);
    if (idx >= 0 && idx < *size) {
        (*size)--;
        memmove(&((*toDoList)[idx]), &(*toDoList)[idx + 1], (*size - idx) * sizeof(Task));
        *toDoList = realloc((*toDoList), (*size) * sizeof(Task));
        printf("Task deleted");
    } else {
        printf("Task with this index doesnt exist\n");
    }
}
