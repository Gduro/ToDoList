//
// Created by Student on 25.03.2026.
//
#include "TaskManager.h"

void TaskManager::addTask(std::string newTitle)
{
    tasks.emplace_back(newTitle);
}

bool TaskManager::removeTask(int id) {
    if(id>=0 && id<tasks.size())
    {
        tasks.erase(tasks.begin()+id);
        return true;
    }
    return false;
}

bool TaskManager::changeStatus(int id)
{
        if(id>=0 && id<tasks.size())
        {
            tasks[id].toggleStatus();
            return true;
        }
        return false;
}
vector<Task> TaskManager::getTasks()
{
        return tasks;
}

unsigned long int TaskManager::getTaskCount() {
    return tasks.size();
}
