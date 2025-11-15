#include <iostream>


using namespace std;

struct Task {
    int taskid;
    string devname;
    string desc;
    string subdate;
    int priority; // 1 = High, 2 = Medium, 3 = Low
    string status;
    Task* next;
} *front = NULL, *rear = NULL;



void enque() {
    Task* data = new Task;

    cout << "Enter the task id: ";
    cin >> data->taskid;

    cout << "Enter the developer name: ";
    cin >> data->devname;

    cout << "Enter the status of task: ";
    cin >> data->status;

    cout << "Enter the priority (1 = High, 2 = Medium, 3 = Low): ";
    cin >> data->priority;

    cout << "Enter the task description: ";
    cin.ignore(); // clear newline
    getline(cin, data->desc);

    cout << "Enter the task submission date: ";
    getline(cin, data->subdate);

    data->next = NULL;

    if (!front) {
        front = rear = data;
        
        return;
    }

    if (data->priority == 1) {
        if (front->priority != 1) {
            data->next = front;
            front = data;
        } else {
            Task* counter = front;
            while (counter->next && counter->next->priority == 1)
                counter = counter->next;
            data->next = counter->next;
            counter->next = data;
            if (!data->next) rear = data;
        }
    } else if (data->priority == 2) {
        Task* counter = front;
        while (counter->next &&
              (counter->next->priority == 1 || counter->next->priority == 2))
            counter = counter->next;
        data->next = counter->next;
        counter->next = data;
        if (!data->next) rear = data;
    } else {
        rear->next = data;
        rear = data;
    }

    
}

void dequeue() {
    if (!front) {
        cout << "Queue is empty. Nothing to dequeue.\n";
        return;
    }

    Task* temp = front;
    front = front->next;
    delete temp;

    if (!front) rear = NULL;

    cout << "Task dequeued successfully.\n";
}

void selectionsort() {
    for (Task* i = front; i && i->next; i = i->next) {
        Task* min = i;
        for (Task* j = i->next; j; j = j->next) {
            if (j->priority < min->priority) {
                min = j;
            }
        }
        if (min != i) {
            swap(i->taskid, min->taskid);
            swap(i->devname, min->devname);
            swap(i->desc, min->desc);
            swap(i->subdate, min->subdate);
            swap(i->priority, min->priority);
            swap(i->status, min->status);
        }
    }

    cout << "Tasks sorted by priority successfully.\n";
}

void binarysearch() {
    if (!front) {
        cout << "Queue is empty.\n";
        return;
    }

    Task* arr[100];
    int count = 0;

    Task* temp = front;
    while (temp && count < 100) {
        arr[count++] = temp;
        temp = temp->next;
    }

    for (int i = 0; i < count - 1; i++) {
        int min = i;
        for (int j = i + 1; j < count; j++) {
            if (arr[j]->taskid < arr[min]->taskid) {
                min = j;
            }
        }
        if (min != i) {
            swap(arr[i], arr[min]);
        }
    }

    int search_id;
    cout << "Enter task ID to search: ";
    cin >> search_id;

    int low = 0, high = count - 1;
    bool found = false;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid]->taskid == search_id) {
            cout << "\nTask Found:\n";
            cout << "ID: " << arr[mid]->taskid << "\n";
            cout << "Developer: " << arr[mid]->devname << "\n";
            cout << "Description: " << arr[mid]->desc << "\n";
            cout << "Date: " << arr[mid]->subdate << "\n";
            cout << "Priority: " << arr[mid]->priority << "\n";
            cout << "Status: " << arr[mid]->status << "\n";
            found = true;
            break;
        } else if (arr[mid]->taskid < search_id) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (!found) {
        cout << "Task ID " << search_id << " not found.\n";
    }
}

int main() {
    int choice;

   
        cout << "\n==== Task Management System ====\n";
        cout << "1. Add Task\n";
        cout << "2. Remove Task (Dequeue)\n";
        cout << "3. Sort Tasks by Priority\n";
        cout << "4. Search Task by Task ID (Binary Search)\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";
       
 do {
 	 cin >> choice;
        switch (choice) {
            case 1:
                enque();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                selectionsort();
                break;
            case 4:
                binarysearch();
                break;
            case 5:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Please enter 1-5.\n";
        }

    } while (choice != 5);

    return 0;
}
