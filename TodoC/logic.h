//
// Created by grzeg on 17.03.2026.
//
#ifndef TODOLIST_LOGIC_H
#define TODOLIST_LOGIC_H
#include <stdbool.h>

typedef struct{
    char title[20];
    bool done;
}Task;

void addTask(Task **toDoList,int *size);
void showTasks(Task **toDoList, int *size);
void changeTaskStatus(Task **toDoList, int *size);
void deleteTask(Task **toDoList, int *size);
#endif //TODOLIST_LOGIC_H