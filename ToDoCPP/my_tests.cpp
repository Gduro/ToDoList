#include <gtest/gtest.h>
#include "TaskManager.h"

class TaskManagerTest : public ::testing::Test{
protected:
    TaskManager manager;
};

TEST_F(TaskManagerTest,IsInitiallyEmpty){
    EXPECT_EQ(manager.getTaskCount(),0);
}

TEST_F(TaskManagerTest, CanAddTask){
    manager.addTask("Kup mleko");
    vector<Task> tasks= manager.getTasks();
    EXPECT_EQ(tasks[0].getTitle(),"Kup mleko");
}
TEST_F(TaskManagerTest, RemoveTask){
    manager.addTask("Kup mleko");
    manager.removeTask(0);
    EXPECT_EQ(manager.getTaskCount(),0);
}
TEST_F(TaskManagerTest, RemoveTaskWithInvalidIndex){
    manager.addTask("Kup mleko");
    manager.removeTask(100); // Invalid Index
    vector<Task> tasks= manager.getTasks();
    EXPECT_EQ(tasks[0].getTitle(),"Kup mleko");
}
TEST_F(TaskManagerTest, toggleTask){
    manager.addTask("Kup mleko");
    manager.changeStatus(0);
    vector<Task> tasks= manager.getTasks();
    EXPECT_EQ(tasks[0].getStatus(),1);
    manager.changeStatus(0);
    vector<Task> tasks2= manager.getTasks();

    EXPECT_EQ(tasks2[0].getStatus(),0);
}

TEST_F(TaskManagerTest, toggleTaskWithInvalidIndex){
    manager.addTask("Kup mleko");
    manager.changeStatus(100);//invalid index
    vector<Task> tasks= manager.getTasks();
    EXPECT_EQ(tasks[0].getStatus(),0);
    manager.changeStatus(100);//invalid index
    EXPECT_EQ(tasks[0].getStatus(),0);
}

TEST_F(TaskManagerTest, getTasks){
    manager.addTask("Kup mleko");
    manager.addTask("Zrob pranie");
    vector<Task> tasks= manager.getTasks();

    EXPECT_TRUE(tasks[0].getTitle()=="Kup mleko" && tasks[1].getTitle()=="Zrob pranie");
}