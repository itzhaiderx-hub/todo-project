#include <iostream>
using namespace std;

struct Task {
    string name;
    string status;
    Task* next;
};

class Todo {
private:
    Task* head;

public:
    Todo() {
        head = NULL;
    }

    void addTask(string n, string s) {
        Task* newTask = new Task;
        newTask->name = n;
        newTask->status = s;
        newTask->next = NULL;

        if (head == NULL) {
            head = newTask;
        } else {
            Task* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newTask;
        }
    }

    void showTasks() {
        if (head == NULL) {
            cout << "No tasks found\n";
            return;
        }

        Task* temp = head;
        int i = 1;
        while (temp != NULL) {
            cout << i << ") " << temp->name 
                 << " - " << temp->status << endl;
            temp = temp->next;
            i++;
        }
    }

    void updateStatus() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        string t, newStatus;
        showTasks();
        cout << "Enter task name: ";
        cin >> t;

        Task* temp = head;
        while (temp != NULL) {
            if (temp->name == t) {
                cout << "Enter new status: ";
                cin >> newStatus;
                temp->status = newStatus;
                cout << "Status updated\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Task not found\n";
    }

    void updateTask() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        string t, newName, newStatus;
        showTasks();
        cout << "Enter task name: ";
        cin >> t;

        Task* temp = head;
        while (temp != NULL) {
            if (temp->name == t) {
                cout << "Enter new task name: ";
                cin >> newName;
                cout << "Enter new status: ";
                cin >> newStatus;

                temp->name = newName;
                temp->status = newStatus;
                cout << "Task updated\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Task not found\n";
    }

    void deleteTask() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        int pos;
        showTasks();
        cout << "Enter task number to delete: ";
        cin >> pos;

        if (pos == 1) {
            Task* del = head;
            head = head->next;
            delete del;
            cout << "Task deleted\n";
            return;
        }

        Task* temp = head;
        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL || temp->next == NULL) {
            cout << "Invalid position\n";
            return;
        }

        Task* del = temp->next;
        temp->next = del->next;
        delete del;
        cout << "Task deleted\n";
    }
};

int main() {
    Todo t;
    int choice;

    do {
        cout << "\n---- TODO MENU ----\n";
        cout << "1. Add Task\n";
        cout << "2. Show Tasks\n";
        cout << "3. Update Status\n";
        cout << "4. Update Task\n";
        cout << "5. Delete Task\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string n, s;
            cout << "Enter task name: ";
            cin >> n;
            cout << "Enter status: ";
            cin >> s;
            t.addTask(n, s);
        }
        else if (choice == 2) {
            t.showTasks();
        }
        else if (choice == 3) {
            t.updateStatus();
        }
        else if (choice == 4) {
            t.updateTask();
        }
        else if (choice == 5) {
            t.deleteTask();
        }
        else if (choice == 6) {
            cout << "Program closed\n";
        }
        else {
            cout << "Wrong choice\n";
        }

    } while (choice != 6);

    return 0;
}

