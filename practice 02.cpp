#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <sstream>
using namespace std;

// Maximum number of projects
const int MAX = 100;

// Structure to store project information
struct Project
{
    string clientName;
    string phone;
    string projectName;
    string projectType;
    double totalAmount;
    double paidAmount;
    string deadline;
    string projectMonth;
};

// Function declarations
void loadProjects(Project p[], int &count);
void saveProjects(Project p[], int count);
void addProject(Project p[], int &count);
void viewProjects(Project p[], int count);
void recordPayment(Project p[], int count);
void totalEarnings(Project p[], int count);
void pendingPayments(Project p[], int count);
void searchClient(Project p[], int count);
void monthlyReport(Project p[], int count);


// MAIN FUNCTION
int main()
{
    Project projects[MAX];
    int count = 0;
    int choice;

    // Load old records from file
    loadProjects(projects, count);

    do
    {
        cout << "\n========================================\n";
        cout << "  FREELANCE EARNING & PAYMENT TRACKER\n";
        cout << "========================================\n";

        cout << "1. Add New Project\n";
        cout << "2. View All Projects\n";
        cout << "3. Record Client Payment\n";
        cout << "4. View Total Earnings\n";
        cout << "5. View Pending Payments\n";
        cout << "6. Search Client\n";
        cout << "7. Monthly Project Report\n";
        cout << "8. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;
        cin.ignore(1000, '\n');

        switch(choice)
        {
            case 1:
                addProject(projects, count);
                break;

            case 2:
                viewProjects(projects, count);
                break;

            case 3:
                recordPayment(projects, count);
                break;

            case 4:
                totalEarnings(projects, count);
                break;

            case 5:
                pendingPayments(projects, count);
                break;

            case 6:
                searchClient(projects, count);
                break;

            case 7:
                monthlyReport(projects, count);
                break;

            case 8:
                saveProjects(projects, count);
                cout << "\nThank You For Using Our System!\n";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

    }
    while(choice != 8);

    return 0;
}


// LOAD DATA FROM FILE
void loadProjects(Project p[], int &count)
{
    ifstream file("freelance_data.txt");

    if(!file)
    {
        return;
    }

    string total, paid;

    while(count < MAX)
    {
        if(!getline(file, p[count].clientName))
        {
            break;
        }

        if(!getline(file, p[count].phone)) break;
        if(!getline(file, p[count].projectName)) break;
        if(!getline(file, p[count].projectType)) break;
        if(!getline(file, total)) break;
        if(!getline(file, paid)) break;
        if(!getline(file, p[count].deadline)) break;
        if(!getline(file, p[count].projectMonth)) break;

        stringstream(total) >> p[count].totalAmount;
        stringstream(paid) >> p[count].paidAmount;

        count++;
    }

    file.close();
}


// SAVE DATA IN FILE
void saveProjects(Project p[], int count)
{
    ofstream file("freelance_data.txt");

    for(int i = 0; i < count; i++)
    {
        file << p[i].clientName << endl;
        file << p[i].phone << endl;
        file << p[i].projectName << endl;
        file << p[i].projectType << endl;
        file << p[i].totalAmount << endl;
        file << p[i].paidAmount << endl;
        file << p[i].deadline << endl;
        file << p[i].projectMonth << endl;
    }

    file.close();
}


// ADD NEW PROJECT
void addProject(Project p[], int &count)
{
    if(count >= MAX)
    {
        cout << "\nProject Limit Reached!\n";
        return;
    }

    cout << "\n----- ADD NEW PROJECT -----\n";

    cout << "Enter Client Name: ";
    getline(cin, p[count].clientName);

    cout << "Enter Phone Number: ";
    getline(cin, p[count].phone);

    cout << "Enter Project Name: ";
    getline(cin, p[count].projectName);

    cout << "Enter Project Type: ";
    getline(cin, p[count].projectType);

    cout << "Enter Total Project Amount: ";
    cin >> p[count].totalAmount;

    cout << "Enter Already Received Payment: ";
    cin >> p[count].paidAmount;
    cin.ignore(1000, '\n');

    if(p[count].totalAmount <= 0 ||
       p[count].paidAmount < 0 ||
       p[count].paidAmount > p[count].totalAmount)
    {
        cout << "\nInvalid Amount! Project Not Added.\n";
        return;
    }

    cout << "Enter Deadline: ";
    getline(cin, p[count].deadline);

    cout << "Enter Project Month (YYYY-MM): ";
    getline(cin, p[count].projectMonth);

    count++;

    saveProjects(p, count);

    cout << "\nProject Added Successfully!\n";
}


// VIEW ALL PROJECTS
void viewProjects(Project p[], int count)
{
    if(count == 0)
    {
        cout << "\nNo Projects Found!\n";
        return;
    }

    cout << "\n----- ALL PROJECTS -----\n";

    for(int i = 0; i < count; i++)
    {
        cout << "\nProject Number: " << i + 1 << endl;

        cout << "Client Name: " << p[i].clientName << endl;
        cout << "Phone: " << p[i].phone << endl;
        cout << "Project: " << p[i].projectName << endl;
        cout << "Type: " << p[i].projectType << endl;

        cout << fixed << setprecision(2);

        cout << "Total Amount: Rs. "
             << p[i].totalAmount << endl;

        cout << "Paid Amount: Rs. "
             << p[i].paidAmount << endl;

        cout << "Remaining Amount: Rs. "
             << p[i].totalAmount - p[i].paidAmount << endl;

        cout << "Deadline: " << p[i].deadline << endl;
        cout << "Project Month: " << p[i].projectMonth << endl;

        if(p[i].paidAmount == p[i].totalAmount)
        {
            cout << "Payment Status: PAID\n";
        }
        else if(p[i].paidAmount > 0)
        {
            cout << "Payment Status: PARTIAL\n";
        }
        else
        {
            cout << "Payment Status: UNPAID\n";
        }

        cout << "-----------------------------\n";
    }
}


// RECORD CLIENT PAYMENT
void recordPayment(Project p[], int count)
{
    if(count == 0)
    {
        cout << "\nNo Projects Available!\n";
        return;
    }

    viewProjects(p, count);

    int number;
    double amount;

    cout << "\nEnter Project Number: ";
    cin >> number;

    if(number < 1 || number > count)
    {
        cout << "\nInvalid Project Number!\n";
        cin.ignore(1000, '\n');
        return;
    }

    int index = number - 1;

    double remaining =
        p[index].totalAmount - p[index].paidAmount;

    cout << "Remaining Amount: Rs. " << remaining << endl;

    cout << "Enter New Payment: Rs. ";
    cin >> amount;
    cin.ignore(1000, '\n');

    if(amount <= 0 || amount > remaining)
    {
        cout << "\nInvalid Payment Amount!\n";
        return;
    }

    p[index].paidAmount =
        p[index].paidAmount + amount;

    saveProjects(p, count);

    cout << "\nPayment Recorded Successfully!\n";

    cout << "New Paid Amount: Rs. "
         << p[index].paidAmount << endl;

    cout << "Remaining Balance: Rs. "
         << p[index].totalAmount - p[index].paidAmount
         << endl;
}


// VIEW TOTAL EARNINGS
void totalEarnings(Project p[], int count)
{
    double total = 0;

    for(int i = 0; i < count; i++)
    {
        total = total + p[i].paidAmount;
    }

    cout << "\n----- TOTAL EARNINGS -----\n";

    cout << fixed << setprecision(2);

    cout << "Total Money Received: Rs. "
         << total << endl;
}


// VIEW PENDING PAYMENTS
void pendingPayments(Project p[], int count)
{
    double pending = 0;

    cout << "\n----- PENDING PAYMENTS -----\n";

    for(int i = 0; i < count; i++)
    {
        double remaining =
            p[i].totalAmount - p[i].paidAmount;

        if(remaining > 0)
        {
            cout << "\nClient: " << p[i].clientName << endl;
            cout << "Project: " << p[i].projectName << endl;

            cout << "Pending Amount: Rs. "
                 << remaining << endl;

            pending = pending + remaining;
        }
    }

    cout << "\nTotal Pending Amount: Rs. "
         << pending << endl;
}


// SEARCH CLIENT
void searchClient(Project p[], int count)
{
    string name;
    bool found = false;

    cout << "\nEnter Client Name to Search: ";
    getline(cin, name);

    for(int i = 0; i < count; i++)
    {
        if(p[i].clientName == name)
        {
            cout << "\nClient Found!\n";

            cout << "Client Name: "
                 << p[i].clientName << endl;

            cout << "Project Name: "
                 << p[i].projectName << endl;

            cout << "Total Amount: Rs. "
                 << p[i].totalAmount << endl;

            cout << "Paid Amount: Rs. "
                 << p[i].paidAmount << endl;

            cout << "Remaining Amount: Rs. "
                 << p[i].totalAmount - p[i].paidAmount
                 << endl;

            found = true;
        }
    }

    if(found == false)
    {
        cout << "\nClient Not Found!\n";
    }
}


// MONTHLY PROJECT REPORT
void monthlyReport(Project p[], int count)
{
    string month;
    double totalProjects = 0;
    double received = 0;
    double pending = 0;

    cout << "\nEnter Month (YYYY-MM): ";
    getline(cin, month);

    for(int i = 0; i < count; i++)
    {
        if(p[i].projectMonth == month)
        {
            totalProjects =
                totalProjects + p[i].totalAmount;

            received =
                received + p[i].paidAmount;

            pending =
                pending + (p[i].totalAmount - p[i].paidAmount);
        }
    }

    cout << "\n----- MONTHLY PROJECT REPORT -----\n";

    cout << "Month: " << month << endl;

    cout << "Total Project Value: Rs. "
         << totalProjects << endl;

    cout << "Received Payments: Rs. "
         << received << endl;

    cout << "Pending Payments: Rs. "
         << pending << endl;
}