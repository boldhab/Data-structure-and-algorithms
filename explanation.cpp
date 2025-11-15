#include <iostream>
using namespace std;

// Define a structure for Task which will be used as nodes in the queue
struct Task {
    int taskid;         // Unique identifier for the task
    string devname;     // Name of the developer assigned to the task
    string desc;        // Description of the task
    string subdate;     // Submission date of the task
    int priority;       // Priority level (1 = High, 2 = Medium, 3 = Low)
    string status;      // Current status of the task
    Task* next;         // Pointer to the next task in the queue
} *front = NULL, *rear = NULL;  // Global pointers for front and rear of the queue

// Function to add a new task to the priority queue
void enque() {
    // Create a new Task node
    Task* data = new Task;

    // Get task details from user
    cout << "Enter the task id: ";
    cin >> data->taskid;

    cout << "Enter the developer name: ";
    cin >> data->devname;

    cout << "Enter the status of task: ";
    cin >> data->status;

    cout << "Enter the priority (1 = High, 2 = Medium, 3 = Low): ";
    cin >> data->priority;

    cout << "Enter the task description: ";
    cin.ignore(); // Clear the input buffer to handle the newline character
    getline(cin, data->desc); // Use getline to allow spaces in description

    cout << "Enter the task submission date: ";
    getline(cin, data->subdate);

    data->next = NULL; // Initialize next pointer to NULL

    // If queue is empty, make the new task both front and rear
    if (!front) {
        front = rear = data;
        return;
    }

    // Handle insertion based on priority
    if (data->priority == 1) { // High priority
        if (front->priority != 1) {
            // Insert at front if current front has lower priority
            data->next = front;
            front = data;
        } else {
            // Find correct position among other high priority tasks
            Task* counter = front;
            while (counter->next && counter->next->priority == 1)
                counter = counter->next;
            data->next = counter->next;
            counter->next = data;
            if (!data->next) rear = data; // Update rear if inserted at end
        }
    } else if (data->priority == 2) { // Medium priority
        Task* counter = front;
        // Find position after all high priority tasks
        while (counter->next &&
              (counter->next->priority == 1 || counter->next->priority == 2))
            counter = counter->next;
        data->next = counter->next;
        counter->next = data;
        if (!data->next) rear = data; // Update rear if inserted at end
    } else { // Low priority
        // Insert at the end of the queue
        rear->next = data;
        rear = data;
    }
}

// Function to remove the front task from the queue
void dequeue() {
    // Check if queue is empty
    if (!front) {
        cout << "Queue is empty. Nothing to dequeue.\n";
        return;
    }

    // Remove front task
    Task* temp = front;
    front = front->next;
    delete temp;

    // If queue becomes empty, update rear
    if (!front) rear = NULL;

    cout << "Task dequeued successfully.\n";
}

// Function to sort tasks by priority using selection sort
void selectionsort() {
    // Outer loop for selection sort
    for (Task* i = front; i && i->next; i = i->next) {
        Task* min = i;
        // Inner loop to find minimum priority task
        for (Task* j = i->next; j; j = j->next) {
            if (j->priority < min->priority) {
                min = j;
            }
        }
        // Swap data if minimum is not current position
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

// Function to search for a task using binary search
void binarysearch() {
    // Check if queue is empty
    if (!front) {
        cout << "Queue is empty.\n";
        return;
    }

    // Create an array of task pointers for sorting
    Task* arr[100];
    int count = 0;

    // Copy tasks to array
    Task* temp = front;
    while (temp && count < 100) {
        arr[count++] = temp;
        temp = temp->next;
    }

    // Sort the array by task ID using selection sort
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

    // Get task ID to search from user
    int search_id;
    cout << "Enter task ID to search: ";
    cin >> search_id;

    // Binary search implementation
    int low = 0, high = count - 1;
    bool found = false;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid]->taskid == search_id) {
            // Display found task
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

// Function to display all tasks in the queue
void display() {
    // Check if queue is empty
    if (!front) {
        cout << "No tasks to display.\n";
        return;
    }

    Task* temp = front;
    cout << "\nCurrent Tasks in Queue:\n";
    cout << "-------------------------------------------\n";

    // Loop through all tasks and display their details
    while (temp) {
        cout << "ID: " << temp->taskid << "\n";
        cout << "Developer: " << temp->devname << "\n";
        cout << "Description: " << temp->desc << "\n";
        cout << "Submission Date: " << temp->subdate << "\n";
        cout << "Priority: " << temp->priority << "\n";
        cout << "Status: " << temp->status << "\n";
        cout << "-------------------------------------------\n";
        temp = temp->next;
    }
}

// Main function with menu-driven interface
int main() {
    int choice;

    do {
        // Display menu
        cout << "\n==== Task Management System ====\n";
        cout << "1. Add Task\n";
        cout << "2. Remove Task (Dequeue)\n";
        cout << "3. Sort Tasks by Priority\n";
        cout << "4. Search Task by Task ID (Binary Search)\n";
        cout << "5. Display All Tasks\n";
        cout << "6. Exit\n";
        cout << "Enter your choice (1-6): ";
        cin >> choice;

        // Process user choice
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
                display();
                break;
            case 6:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Please enter 1-6.\n";
        }

    } while (choice != 6); // Continue until user chooses to exit

    return 0;
}