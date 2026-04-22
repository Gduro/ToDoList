//
// Created by grzeg on 21.04.2026.
//

#ifndef TODOGUI_TASKMANAGERUI_H
#define TODOGUI_TASKMANAGERUI_H
#include <QPushButton>
#include <qwidget.h>
#include <QVBoxLayout>
#include <QLineEdit>
#include <QListWidget>
#include "task.h"
#include "TaskManager.h"

class TaskManagerUI : public QWidget {
    Q_OBJECT

public:
    explicit TaskManagerUI(QWidget *parent = nullptr);


    void updateTaskList();
private slots:
    void addTask();
    void removeTask();
    void toggleTask();
private:
    TaskManager taskManager;
    QVBoxLayout *layout{};
    QListWidget *taskList{};
    QLineEdit *taskInput{};
    QPushButton *addButton{};
    QPushButton *removeButton{};
    QPushButton *toggleButton{};
};
#endif //TODOGUI_TASKMANAGERUI_H
