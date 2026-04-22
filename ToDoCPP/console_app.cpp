#include <iostream>
#include "task.h"
#include "TaskManager.h"
using namespace std;

int main() {
    TaskManager manager;
    string text;
    int choice=0;
    int on=1;
    int id;
    while(on){
        cout<<"1. addTask\n2. deleteTask\n3. show tasks\n4. Change task status\n"<<flush;
        scanf("%d",&choice);
        switch (choice) {
            default:
                cout<<"wrong choice!"<<flush;
            case 1:
                cout<<"What would you like to do? \n"<<flush;
                getline(cin>>ws,text);
                manager.addTask(text);
                break;
            case 2:
                cout<<"Enter task id, to remove it: \n";
                cin>>id;
                if(manager.removeTask(id))
                {
                    cout<<"Task has been removed successfully\n";
                }
                else{
                    cout<<"ERROR occured\n";
                }
                break;
            case 3: {
                vector<Task> tasks = manager.getTasks();
                if(!tasks.empty())
                {
                    cout<<"Id "<<" title "<<"status"<<"\n";

                    for (int i = 0; i < tasks.size(); ++i) {
                        cout<<i<<".  "<<tasks[i].getTitle()<<"  "<<(tasks[i].getStatus()?"0":"1")<<"\n";
                    }
                }
                else{
                    cout<<"No tasks have been found\n";
                }
            }
                break;
            case 4:
                cout<<"Enter task id, to change status: \n";
                cin>>id;
                if(manager.changeStatus(id))
                {
                    cout<<"Task has been edited successfully\n";
                }
                else{
                    cout<<"ERROR occured\n";
                }
                break;

        }
    }
    return 0;
}
