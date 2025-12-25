#include <iostream>
#include <fstream>
using namespace std;

/* Function declarations */
void showServices();
void addRequest();
void viewRequests();

int main()
{
    int choice;

    do
    {
        cout << "\n===== Campus Services System =====\n";
        cout << "1. View Campus Services\n";
        cout << "2. Submit Service Request\n";
        cout << "3. View All Requests\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            showServices();
        }
        else if (choice == 2)
        {
            addRequest();
        }
        else if (choice == 3)
        {
            viewRequests();
        }
        else if (choice == 4)
        {
            cout << "Exiting program...\n";
        }
        else
        {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}

/* Function to display campus services */
void showServices()
{
    char services[5][30] = {
        "Library Service",
        "Transport Service",
        "Fee Information",
        "Exam Schedule",
        "Hostel Service"
    };

    cout << "\n--- Available Campus Services ---\n";
    for (int i = 0; i < 5; i++)
    {
        cout << i + 1 << ". " << services[i] << endl;
    }
}

/* Function to add service request and save to file */
void addRequest()
{
    char name[30];
    char request[50];

    cout << "\nEnter Student Name: ";
    cin >> name;

    cout << "Enter Service Request: ";
    cin >> request;

    ofstream file;
    file.open("requests.txt", ios::app);

    file << "Student Name: " << name << endl;
    file << "Request: " << request << endl;
    file << "-----------------------" << endl;

    file.close();

    cout << "Request saved successfully!\n";
}

/* Function to read requests from file */
void viewRequests()
{
    char line[100];
    ifstream file;

    file.open("requests.txt");

    if (!file)
    {
        cout << "\nNo requests found!\n";
        return;
    }

    cout << "\n--- Service Requests ---\n";
    while (file.getline(line, 100))
    {
        cout << line << endl;
    }

    file.close();
}
