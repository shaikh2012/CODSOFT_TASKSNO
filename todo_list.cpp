
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string name;
    bool completed;
};

int main() {
    vector<Task> tasks;
    int choice;

    do {
        cout << "\n===== TO-DO LIST =====" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. View Tasks" << endl;
        cout << "3. Mark Task as Completed" << endl;
        cout << "4. Delete Task" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            Task newTask;

            cout << "Enter task name: ";
            cin.ignore();
            getline(cin, newTask.name);

            newTask.completed = false;
            tasks.push_back(newTask);

            cout << "Task added successfully!" << endl;
        }

        else if (choice == 2) {
            if (tasks.empty()) {
                cout << "No tasks available." << endl;
            }
            else {
                cout << "\nYour Tasks:" << endl;

                for (int i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". "
                         << tasks[i].name;

                    if (tasks[i].completed) {
                        cout << " [Completed]";
                    }
                    else {
                        cout << " [Pending]";
                    }

                    cout << endl;
                }
            }
        }

        else if (choice == 3) {
            int taskNumber;

            cout << "Enter task number to complete: ";
            cin >> taskNumber;

            if (taskNumber >= 1 &&
                taskNumber <= tasks.size()) {

                tasks[taskNumber - 1].completed = true;
                cout << "Task marked as completed!" << endl;
            }
            else {
                cout << "Invalid task number!" << endl;
            }
        }

        else if (choice == 4) {
            int taskNumber;

            cout << "Enter task number to delete: ";
            cin >> taskNumber;

            if (taskNumber >= 1 &&
                taskNumber <= tasks.size()) {

                tasks.erase(tasks.begin() + taskNumber - 1);
                cout << "Task deleted successfully!" << endl;
            }
            else {
                cout << "Invalid task number!" << endl;
            }
        }

        else if (choice == 5) {
            cout << "Exiting To-Do List. Goodbye!" << endl;
        }

        else {
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}
