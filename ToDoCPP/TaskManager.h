//
// Created by Student on 25.03.2026.
//
#ifndef TODOOBJECT_TASKMANAGER_H
#define TODOOBJECT_TASKMANAGER_H
#include "task.h"
#include <vector>
using namespace std;
class TaskManager{
private:
    vector<Task> tasks;
public:
    void addTask(string newTitle);
    bool removeTask(int id);
    bool changeStatus(int id);
    vector<Task> getTasks();
    unsigned long int getTaskCount();

};
#endif
