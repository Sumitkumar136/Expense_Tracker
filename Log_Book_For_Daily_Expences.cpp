#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct User
{
    string username;
    string password;
    int userID;
};

class UserManagement
{
    static const int max_user = 10;
    User users[max_user];
    int userCount = 0;

    public:
 
    int signup()
    {
        if (userCount < max_user)
        {
            User new_user;
            cout<<"Enter a new username: ";
            cin>>new_user.username;

            for(int i = 0; i < userCount; ++i)
            {
                if (users[i].username == new_user.username)
                {
                    cout<<"Username already exists. Please choose a different one."<<endl;
                    return -1;
                }
            }

            cout << "Enter a password: ";
            cin >> new_user.password;

            new_user.userID = userCount;
            users[userCount++] = new_user;

            cout << "Signup successful!" << endl;
            return new_user.userID;
        }
        else
        {
            cout << "Maximum number of users reached." << endl;
            return -1;
        }
    }

    const User &login()
    {
        const int maxAttempts = 3;
        int attempts = 0;

        do
        {
            string username, password;
            cout << "Enter your username: ";
            cin >> username;

          
            int userIndex = -1;
            for (int i = 0; i < userCount; ++i)
            {
                if (users[i].username == username)
                {
                    userIndex = i;
                    break;
                }
            }

            if (userIndex == -1)
            {
                cout << "User not found. Please try again." << endl;
                attempts++;
                continue;
            }

            cout << "Enter your password: ";
            cin >> password;

            if (users[userIndex].password == password)
            {
                cout << "Login successful!" << endl;
                return users[userIndex]; 
            }
            else
            {
                cout << "Incorrect password. Please try again." << endl;
            }

            attempts++;

        } while (attempts < maxAttempts);

        cout << "Too many unsuccessful login attempts. Your account is locked." << endl;
        cout << "Exiting the program." << endl;
        exit(0);
    }

    void saveUserToFile()
    {
        ofstream outFile("user_passwords.txt", ios::app); 

        if (outFile.is_open())
        {
  
            for (int i = 0; i < userCount; ++i)
            {
                outFile << users[i].username << " " << users[i].password << endl;
            }

            outFile.close();
            cout << "User data saved to file successfully!" << endl;
            cout << "--------------------------------------------------" << endl;
        }
        else
        {
            cout << "Error opening file for writing." << endl;
        }
    }

    void loadUsersFromFile()
    {
        ifstream inFile("user_passwords.txt");

        if (inFile.is_open())
        {
            User user;
            while (inFile >> user.username >> user.password)
            {
                user.userID = userCount;
                users[userCount++] = user;
            }

            inFile.close();
            
        }
      
    }
  
    const User& getUser(int index) const
    {
        return users[index];
        
    }
};

class Expenses
{
    double m, a[100], old_m;
    string d[100], date[100]; 
    int count = 0;

    public:
    string username;

    void add_Expense()
    {
        cout << "--------------------------------------------------" << endl;
        cout << "Enter date (DD/MM/YYYY): ";
        cin >> date[count]; 

        cout << "Enter description: ";
        cin >> d[count];

        cout << "Enter Amount: ";
        cin >> a[count];
        cout << "Add Expense successfully!" << endl;
        count++;
        cout << "--------------------------------------------------" << endl;
    }

    void delete_Expense()
    {
        if (count > 0)
        {
            int index;
            cout << "Enter the index of the expense to delete (1 to " << count << "):";
            cin >> index;

            if (index >= 1 && index <= count)
            {
                cout << "Delete Expense: Date - " << date[index - 1] << ", Description - " << d[index - 1] << ", Amount - " << a[index - 1] << "Rs" << endl;

                for (int i = index - 1; i < count - 1; i++)
                {
                    d[i] = d[i + 1];
                    a[i] = a[i + 1];
                }

                count--;
            }
            else
            {
                cout << "Invalid index. Please enter a valid index." << endl;
            }
        }
        else
        {
            cout << "No expenses to delete." << endl;
        }
    }
    void add_Money()
    {
        cout << "--------------------------------------------------" << endl;
        cout << "Enter your Money: ";
        cin >> m;
        old_m += m;
        cout << "Add money successfully!" << endl;
        cout << "--------------------------------------------------" << endl;
    }
    void view_Expenses()
    {
        cout << "Sno|" << "Date\t |" << "Description|" << "Amount\t|" << endl;

        for (int i = 0; i < count; i++)
        {

            cout << "[" << i + 1 << "]|" << date[i] << "\t |" << d[i] << "\t     |" << a[i] << "Rs\t|" << endl;
        }
        double remaining_a = old_m;
        for (int i = 0; i < count; i++)
        {
            remaining_a -= a[i];
        }
        cout << "--------------------------------------------------" << endl;
        cout << "Total Saving amount is: " << remaining_a << endl;
        cout << "--------------------------------------------------" << endl;
    }

    void modify()
    {
        if (count > 0)
        {
            int index;
            cout << "--------------------------------------------------" << endl;
            cout << "--------------------------------------------------" << endl;
            cout << "Enter the index to the expenses to modify (1 to " << count << "): ";
            cin >> index;

            if (index >= 1 && index <= count)
            {
                cout << endl << "Current Expenses :- Date - " << date[index - 1] << ", Description - " << d[index - 1] << ", Amount - " << a[index - 1] << "Rs" << endl;

                cout << "--------------------------------------------------" << endl;
                cout << "What do you want to change?...." << endl;
                cout << "Press d: to change Description." << endl;
                cout << "Press a: to change Amount." << endl;
                cout << "Press b: to both change (Description/Amount)." << endl;
                cout << "--------------------------------------------------" << endl;
                cout << "Enter Your choice: ";
                char ch;
                cin >> ch;
                cout << "--------------------------------------------------" << endl;
                cout << "--------------------------------------------------" << endl;

                if (ch == 'd')
                {
                    cout << "Enter new description: ";
                    cin >> d[index - 1];
                }

                else if (ch == 'a')
                {
                    cout << "Enter new amount: ";
                    cin >> a[index - 1];
                }

                else if (ch == 'b')
                {
                    cout << "Enter new description: ";
                    cin >> d[index - 1];

                    cout << "Enter new amount: ";
                    cin >> a[index - 1];
                }

                cout << "Expense modified successfully!" << endl;
                cout << "--------------------------------------------------" << endl;
            }
            else
            {
                cout << "Invalid index. Please enter a valid index." << endl;
            }
        }
        else
        {
            cout << "No expenses to modify." << endl;
        }
    }

    void saveToFile()
    {
        ofstream outFile(username + "_expenses.txt");

        if (outFile.is_open())
        {

            outFile << count << endl;

            for (int i = 0; i < count; i++)
            {
                outFile << date[i] << " " << d[i] << " " << a[i] << endl;
            }

            outFile << old_m << endl;

            outFile.close();
            cout << "Expenses saved to file successfully!" << endl;
            cout << "--------------------------------------------------" << endl;
        }
        else
        {
            cout << "Error opening file for writing." << endl;
        }
    }


    void loadFromFile()
    {
        ifstream inFile(username + "_expenses.txt");

        if (inFile.is_open())
        {

            inFile >> count;

            for (int i = 0; i < count; i++)
            {
                inFile >> date[i] >> d[i] >> a[i];
            }

            inFile >> old_m;

            inFile.close();
            cout << "Expenses loaded from file successfully!" << endl;
            cout << "--------------------------------------------------" << endl;
        }
        else
        {
            cout << "No saved expenses found for user " << username << "." << endl;
        }
        cout << "--------------------------------------------------" << endl;
    }
};

int main()
{
    UserManagement userManager;
    Expenses e;
    userManager.loadUsersFromFile();
    int userIndex;

    cout <<endl<< "***************** Daily Expense ******************" << endl;
    cout << "--------------------------------------------------" << endl;
    cout << "--------------------------------------------------" << endl;

    do
    {
        cout << "Press 1: to signup" << endl;
        cout << "Press 2: to login" << endl;
        cout << "Press 3: to exit." << endl;
        cout << "Enter your choice: ";
        int choice;
        cin >> choice;

        switch (choice)
        {
        case 1:
            userIndex = userManager.signup();
            if (userIndex != -1)
            {
                userManager.saveUserToFile();
            }
            break;

            case 2:
            {
                const User &loggedInUser = userManager.login();
                if (loggedInUser.userID != -1)
                {
                    cout << "-----------------------------------------------" << endl;
                    cout << "You have successfully logged in" << endl;
                    cout << "-----------------------------------------------" << endl;

                    e.username = loggedInUser.username;

                    e.loadFromFile();

                    do
                    {
                        cout << "Press 1: to add money." << endl;
                        cout << "Press 2: to add expense." << endl;
                        cout << "Press 3: to delete expense." << endl;
                        cout << "Press 4: to modify expenses." << endl;
                        cout << "Press 5: to view expenses." << endl;
                        cout << "Press 6: to save expenses to file." << endl;

                        cout << "Press 7: to exit." << endl;
                        cout << "Enter your choice: ";
                        int c;
                        cin >> c;

                        switch (c)
                        {
                        case 1:
                            e.add_Money();
                            break;

                        case 2:
                            e.add_Expense();
                            break;

                        case 3:
                            e.delete_Expense();
                            break;

                        case 4:
                            e.modify();
                            break;

                        case 5:
                            e.view_Expenses();
                            break;

                        case 6:
                            e.saveToFile();
                            break;

                        case 7:
                            cout << "Thanks!" << endl;
                            e.saveToFile();
                            exit(0);

                        default:
                            cout << endl << "Invalid choice. Please try again." << endl;
                            break;
                        }
                    } while (true);
                }
                break;
            }

        case 3:
            cout << "Thanks!" << endl;
            exit(0);

        default:
            cout << "Invalid choice. Please try again." << endl;
            break;
        }
    } while (true);

    return 0;
}