#include <iostream>
#include <fstream>
#ifdef _WIN32
#define PAUSE system("pause")
#else
#define PAUSE system("read -p 'Press any key to continue...' var")
#endif

using namespace std;

void create_user();
bool login();
void main_menu();
void gpa(float *, char *, float [], int);
void create_record();
void display_record();
void display_specific();
void delete_record();
void save_records();
void load_records();

const int MAX_STUDENTS = 100;
const int MAX_PASSWORD_LENGTH = 20;
const int NUM_SUBJECTS = 5;
const float MAX_GPA = 5.0;
const int MAX_NAME_LENGTH = 50;

struct Student
{
    int id;
    char name[MAX_NAME_LENGTH];
    float marks[NUM_SUBJECTS];
    float gpa;
    char grade;
};

Student students[MAX_STUDENTS];
int student_count = 0;

string username = "admin";
string password = "admin123";

int main()
{
    create_user();
    if (login())
    {
        load_records();
        main_menu();
        save_records();
    }
    return 0;
}

void create_user()
{
    ifstream user_name_file_check("user_name.txt");
    ifstream pass_file_check("pass.txt");
    if (!user_name_file_check.is_open() || !pass_file_check.is_open())
    {
        ofstream user_name_file("user_name.txt");
        user_name_file << username;
        user_name_file.close();

        ofstream pass_file("pass.txt");
        pass_file << password;
        pass_file.close();

        cout << "Default credentials are stored in user_name.txt and pass.txt.\n";
    }
    else
    {
        cout << "Credential files already exist. Skipping creation.\n";
    }
    user_name_file_check.close();
    pass_file_check.close();
}

bool login()
{
    string input_username;
    string input_password;

    cout << "Enter username: ";
    getline(cin, input_username);
    cout << "Enter password: ";
    getline(cin, input_password);

    string file_username;
    string file_password;

    ifstream user_file("user_name.txt");
    if (user_file.is_open())
    {
        getline(user_file, file_username);
        user_file.close();
    }

    ifstream pass_file("pass.txt");
    if (pass_file.is_open())
    {
        getline(pass_file, file_password);
        pass_file.close();
    }

    if (input_username == file_username && input_password == file_password)
    {
        cout << "\nLogin successful.\n";
        return true;
    }

    cout << "Invalid login! Wanna try again? (Y/n): ";
    char x;
    cin >> x;
    cin.ignore();
    if (x == 'y' || x == 'Y')
    {
        return login();
    }

    cout << "\nLogin failed.\n";
    return false;
}

void main_menu()
{
    int choice;
    do
    {
        cout << "\n----- Main Menu -----\n";
        cout << "1. Create Record\n";
        cout << "2. Display All Records\n";
        cout << "3. Display Specific Record\n";
        cout << "4. Delete Record\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            create_record();
            break;
        case 2:
            display_record();
            break;
        case 3:
            display_specific();
            break;
        case 4:
            delete_record();
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 5);
}

// رغد العثمان
void gpa(float *gpa, char *grade, float marks[], int num_subjects)
{
    float total = 0;
    for (int i = 0; i < num_subjects; i++)
        total += marks[i];

    float percentage = total / (num_subjects * 100.0);
    *gpa = percentage * MAX_GPA;

    if (*gpa >= 0.9 * MAX_GPA)      *grade = 'A';
    else if (*gpa >= 0.8 * MAX_GPA) *grade = 'B';
    else if (*gpa >= 0.7 * MAX_GPA) *grade = 'C';
    else if (*gpa >= 0.6 * MAX_GPA) *grade = 'D';
    else                            *grade = 'F';
}

// نوره العريني
void create_record()
{
    PAUSE;
}

// ريف العنزي
void display_record()
{
    PAUSE;
}

// جوري البسام
void display_specific()
{#include <iostream>
#include <fstream>
#ifdef _WIN32
#define PAUSE system("pause")
#else
#define PAUSE system("read -p 'Press any key to continue...' var")
#endif

using namespace std;

void create_user();
bool login();
void main_menu();
void gpa(float *, char *, float [], int);
void create_record();
void display_record();
void display_specific();
void delete_record();
void save_records();
void load_records();

const int MAX_STUDENTS = 100;
const int MAX_PASSWORD_LENGTH = 20;
const int NUM_SUBJECTS = 5;
const float MAX_GPA = 5.0;
const int MAX_NAME_LENGTH = 50;

struct Student
{
    int id;
    char name[MAX_NAME_LENGTH];
    float marks[NUM_SUBJECTS];
    float gpa;
    char grade;
};

Student students[MAX_STUDENTS];
int student_count = 0;

string username = "admin";
string password = "admin123";

int main()
{
    create_user();
    if (login())
    {
        load_records();
        main_menu();
        save_records();
    }
    return 0;
}

void create_user()
{
    ifstream user_name_file_check("user_name.txt");
    ifstream pass_file_check("pass.txt");
    if (!user_name_file_check.is_open() || !pass_file_check.is_open())
    {
        ofstream user_name_file("user_name.txt");
        user_name_file << username;
        user_name_file.close();

        ofstream pass_file("pass.txt");
        pass_file << password;
        pass_file.close();

        cout << "Default credentials are stored in user_name.txt and pass.txt.\n";
    }
    else
    {
        cout << "Credential files already exist. Skipping creation.\n";
    }
    user_name_file_check.close();
    pass_file_check.close();
}

bool login()
{
    string input_username;
    string input_password;

    cout << "Enter username: ";
    getline(cin, input_username);
    cout << "Enter password: ";
    getline(cin, input_password);

    string file_username;
    string file_password;

    ifstream user_file("user_name.txt");
    if (user_file.is_open())
    {
        getline(user_file, file_username);
        user_file.close();
    }

    ifstream pass_file("pass.txt");
    if (pass_file.is_open())
    {
        getline(pass_file, file_password);
        pass_file.close();
    }

    if (input_username == file_username && input_password == file_password)
    {
        cout << "\nLogin successful.\n";
        return true;
    }

    cout << "Invalid login! Wanna try again? (Y/n): ";
    char x;
    cin >> x;
    cin.ignore();
    if (x == 'y' || x == 'Y')
    {
        return login();
    }

    cout << "\nLogin failed.\n";
    return false;
}

void main_menu()
{
    int choice;
    do
    {
        cout << "\n----- Main Menu -----\n";
        cout << "1. Create Record\n";
        cout << "2. Display All Records\n";
        cout << "3. Display Specific Record\n";
        cout << "4. Delete Record\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            create_record();
            break;
        case 2:
            display_record();
            break;
        case 3:
            display_specific();
            break;
        case 4:
            delete_record();
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 5);
}

// رغد العثمان
void gpa(float *gpa, char *grade, float marks[], int num_subjects)
{
    float total = 0;
    for (int i = 0; i < num_subjects; i++)
        total += marks[i];

    float percentage = total / (num_subjects * 100.0);
    *gpa = percentage * MAX_GPA;

    if (*gpa >= 0.9 * MAX_GPA)      *grade = 'A';
    else if (*gpa >= 0.8 * MAX_GPA) *grade = 'B';
    else if (*gpa >= 0.7 * MAX_GPA) *grade = 'C';
    else if (*gpa >= 0.6 * MAX_GPA) *grade = 'D';
    else                            *grade = 'F';
}

// نوره العريني
void create_record()
{
    PAUSE;
}

// ريف العنزي
void display_record()
{
    PAUSE;
}

// جوري البسام
void display_specific()

{
    int id;
    
    cout << "Enter student ID to display: ";
    while (!(cin >> id) || id <= 0)
    {
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Invalid ID. Enter a positive whole number.\n";
        cout << "Enter student ID to display: ";
    }

    cin.ignore(1000, '\n');

    for (int i = 0; i < student_count; i++)
    {
        if (students[i].id == id)
        {
            cout << "ID: " << students[i].id
                 << " | Name: " << students[i].name
                 << " | GPA: " << students[i].gpa
                 << " | Grade: " << students[i].grade << '\n';

            PAUSE;
            return;
        }
    }

    cout << "Student ID not found.\n";
    PAUSE;
}

void delete_record()
{

    */
    int id;

    cout << "Enter student ID to delete: ";

    while (!(cin >> id) || id <= 0)
    {
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Invalid ID. Enter a positive whole number.\n";
        cout << "Enter student ID to delete: ";
    }

    cin.ignore(1000, '\n');

    for (int i = 0; i < student_count; i++)
    {
        if (students[i].id == id)
        {
            for (int j = i; j < student_count - 1; j++)
                students[j] = students[j + 1];

            student_count--;

            cout << "Student record deleted successfully.\n";

            PAUSE;
            return;
        }
    }

    cout << "Student ID not found.\n";
    PAUSE;
}
    PAUSE;
}

// ميسم المرشود
void delete_record()
{
    PAUSE;
}

// شادن المقوشي
void save_records()
{
}

// تالا النصار
void load_records()
{
  ifstream in("students.dat", ios::binary);
    ifstream in("students.dat", ios::binary);
    if (!in.is_open())
        return;

    int count;
    in.read(reinterpret_cast<char *>(&count), sizeof(count));
    if (!in || count < 0 || count > MAX_STUDENTS)
    {
        cout << "Warning: students.dat is corrupted. Ignoring its content.\n";
        in.close();
        return;
    }

    in.read(reinterpret_cast<char *>(students), sizeof(Student) * count);
    if (!in)
    {
        cout << "Warning: students.dat is incomplete. Ignoring its content.\n";
        in.close();
        return;
    }

    student_count = count;
    in.close();
}

    PAUSE;
}

// ميسم المرشود
void delete_record()
{
    PAUSE;
}

// شادن المقوشي
void save_records()
{
}

// تالا النصار
void load_records()
{
    ifstream in("students.dat", ios::binary);
    if (!in.is_open())
        return;

    int count;
    in.read(reinterpret_cast<char *>(&count), sizeof(count));
    if (!in || count < 0 || count > MAX_STUDENTS)
    {
        cout << "Warning: students.dat is corrupted. Ignoring its content.\n";
        in.close();
        return;
    }

    in.read(reinterpret_cast<char *>(students), sizeof(Student) * count);
    if (!in)
    {
        cout << "Warning: students.dat is incomplete. Ignoring its content.\n";
        in.close();
        return;
    }

    student_count = count;
    in.close();
}

