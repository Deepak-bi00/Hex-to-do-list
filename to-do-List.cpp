#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string name;
    bool completed;
};

void addTask(vector<Task> &tasks) {
    Task t;
    cout << "Enter task name: ";
    cin.ignore();
    getline(cin, t.name);
    t.completed = false;
    tasks.push_back(t);
    cout << "Task added successfully!\n";
}

void viewTasks(const vector<Task> &tasks) {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }

    cout << "\nYour To-Do List:\n";
    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].name << " - ";
        if (tasks[i].completed)
            cout << "Completed";
        else
            cout << "Pending";
        cout << endl;
    }
}

void markCompleted(vector<Task> &tasks) {
    int choice;
    viewTasks(tasks);

    if (tasks.empty()) return;

    cout << "Enter task number to mark as completed: ";
    cin >> choice;

    if (choice < 1 || choice > tasks.size()) {
        cout << "Invalid task number!\n";
    } else {
        tasks[choice - 1].completed = true;
        cout << "Task marked as completed!\n";
    }
}

int main() {
    vector<Task> tasks;
    int option;

    do {
        cout << "\n===== TO-DO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;

        switch (option) {
            case 1:
                addTask(tasks);
                break;
            case 2:
                viewTasks(tasks);
                break;
            case 3:
                markCompleted(tasks);
                break;
            case 4:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (option != 4);

    return 0;
}
