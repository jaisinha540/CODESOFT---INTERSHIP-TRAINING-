#include<iostream>
#include<vector>
#include<string>
struct Task{
    std::string description;
    bool iscompleted;
};
void displayMenu();
void addTask(std::vector<Task>& tasks);
void viewTasks(const std::vector<Task>& tasks);
void deleteTask(std::vector<Task>& tasks);


int main(){
    std::vector<Task> taskList;
    int choice;
    do{
        displayMenu();
        std::cout<<"Enter your choice (1-4): ";
        if(!(std::cin>>choice)){
            std::cout<<"Invalid input. Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        }
        switch(choice){
            case 1: 
            addTask(taskList);
            break;
            case 2:
            viewTasks(taskList);
            break;
            case 3:
            deleteTask(taskList);
            break;
            case 4:
            std::cout<<"Exiting the program. Goodbye!\n";
            break;
            default:
            std::cout<<"Invalid choice! please select an option between 1 and 4.\n";
        }
    }
    while(choice != 4);
    return 0;
}

void displayMenu(){
    std::cout<<"\n========================\n";
    std::cout<<"      TO-DO-LIST MANAGER     \n";
    std::cout<<"===========================\n";
    std::cout<<"1. Add Task\n";
    std::cout<<"2. view Tasks\n";
    std::cout<<"3. Delete Task\n";
    std::cout<<"4. Exit\n";
    std::cout<<"-----------------------------\n";
}
void addTask(std::vector<Task>& tasks){
    std::cin.ignore();
    std::cout<<" Enter the task description: ";

    std::string desc;
    std::getline(std::cin, desc);
    if(desc.empty()){
        std::cout<<"Task description cannot be empty1\n";
        return;
    }
    Task newTask = {desc, false};
    tasks.push_back(newTask);
    std::cout<<" Task added successfully!\n";
}
void viewTasks(const std::vector<Task>& tasks){
    if(tasks.empty()){
        std::cout<<"Your to-do-list is empty---\n";
        return;
    }
    std::cout<<"\n--- Your Current Tasks---\n";
    for(size_t i =0; i < tasks.size(); ++i){
        std::cout<<i+1<<". ["<<(tasks[i].iscompleted ? "X" : " ")<<"] "<<tasks[i].description<<"\n";}}

        void deleteTask(std::vector<Task>& tasks){
            if(tasks.empty()){
                std::cout<<"No tasks available to delete.\n";
                return;
            }
            viewTasks(tasks);
            std::cout<<"Enter the number of the Task you want to delete: ";
            size_t taskNumber;
            if(!(std::cin>>taskNumber)){
                std::cout<<"Invalid index entry.\n";
                std::cin.clear();
                std::cin.ignore(1000,'\n');
                return;
            }
            if(taskNumber < 1 || taskNumber > tasks.size()){
                std::cout<<"Invalid task number1\n";
            }
            else{
                tasks.erase(tasks.begin() + (taskNumber - 1));
                std::cout<<"Task deleted successfully!\n";
            }
        }