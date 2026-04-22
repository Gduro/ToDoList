#include "task.h"
string Task::getTitle() const
{
    return title;
}

bool Task::getStatus() const
{
    return done;
}
void Task::toggleStatus()
{
    done=!done;
}