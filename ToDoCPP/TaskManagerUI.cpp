//
// Created by grzeg on 21.04.2026.
//

#include "TaskManagerUI.h"
#include "TaskManager.h"
#include "task.h"

TaskManagerUI::TaskManagerUI(QWidget *parent) : QWidget(parent) {
    setWindowTitle("ToDoList");
    resize(400, 300);
    layout = new QVBoxLayout(this);
    taskList = new QListWidget(this);
    taskInput = new QLineEdit(this);
    taskInput->setPlaceholderText("Enter Task Name...");

    addButton = new QPushButton("Add task", this);
    removeButton = new QPushButton("Remove task", this);
    toggleButton = new QPushButton("Toggle task", this);

    layout->addWidget(taskList);
    layout->addWidget(taskInput);
    layout->addWidget(addButton);
    connect(addButton,SIGNAL(clicked()),this,SLOT(addTask()));
    layout->addWidget(removeButton);
    connect(removeButton,SIGNAL(clicked()),this,SLOT(removeTask()));
    layout->addWidget(toggleButton);
    connect(toggleButton, SIGNAL(clicked()),this,SLOT(toggleTask()));
    setLayout(layout);
}

void TaskManagerUI::addTask() {
    QString taskName = taskInput->text();
    if (!taskName.isEmpty()) {
        taskManager.addTask(taskName.toStdString());
        taskInput->clear();
        updateTaskList();
    }
}

void TaskManagerUI::removeTask() {
    int selected = taskList->currentRow(); 
    if (selected != -1) {
        taskManager.removeTask(selected);
    }
    updateTaskList();
}

void TaskManagerUI::updateTaskList() {
    taskList->clear();
    for (const Task &task: taskManager.getTasks()) {
        QString status = task.getStatus() ? "[✓] " : "[x] ";
        QString itemText = status+"     " + QString::fromStdString(task.getTitle());

        taskList->addItem(itemText);
    }
}
void TaskManagerUI::toggleTask() {
    int selected=taskList->currentRow();
    if (selected != -1) {
        taskManager.changeStatus(selected);
    }
    updateTaskList();

}