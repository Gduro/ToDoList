//
// Created by Student on 25.03.2026.
//

#ifndef TODOOBJECT_TASK_H
#define TODOOBJECT_TASK_H
#include <iostream>
#include <string>
using namespace std;
class Task {
private:
    string title;
    bool done;
public:
    explicit Task(string &newTitle) : title(newTitle),done(false){}
     string getTitle() const;
     bool getStatus() const;
    void toggleStatus();

};


#endif //TODOOBJECT_TASK_H
