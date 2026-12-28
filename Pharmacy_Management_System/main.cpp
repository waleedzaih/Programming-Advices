#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

// =============================================
// Class: Medicine (Encapsulation)
// =============================================
class Medicine
{
private:
    // Private data members
    string name;
    double price;
    int quantity;

public:
    // Default Constructor
    Medicine() : name(""), price(0.0), quantity(0) {}

    // Parameterized Constructor
    Medicine(string n, double p, int q)
    {
        setName(n);
        setPrice(p);
        setQuantity(q);
    }

    // Getters
    string getName() const { return name; }
    double getPrice() const { return price; }
    int getQuantity() const { return quantity; }

    // Setters
    void setName(string n) { name = n; }
    void setPrice(double p) { price = (p >= 0) ? p : 0; }
    void setQuantity(int q) { quantity = (q >= 0) ? q : 0; }

    // Display medicine information
    void display() const
    {
        cout << "  Name     : " << name << endl;
        cout << "  Price    : $" << price << endl;
        cout << "  Quantity : " << quantity << endl;
        cout << "  --------------------------" << endl;
    }
};

// =============================================
// Class: Pharmacy
// =============================================
class Pharmacy
{
private:
    Medicine medicines[100]; // Array to store medicines
    int count;               // Number of added medicines
    string filename;         // File name for data storage

public:
    // Constructor: Loads data from the file
    Pharmacy(string file) : count(0), filename(file)
    {
        loadFromFile();
    }

    // Destructor: Automatically saves data when the program exits
    ~Pharmacy()
    {
        saveToFile();
        cout << "\n[Data saved successfully. Goodbye!]" << endl;
    }

    // Add a new medicine
    void addMedicine()
    {
        if (count >= 100)
        {
            cout << "Storage is full!" << endl;
            return;
        }

        string name;
        double price;
        int qty;

        cout << "\nEnter medicine name     : ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, name);

        cout << "Enter price ($)         : ";
        cin >> price;

        cout << "Enter quantity          : ";
        cin >> qty;

        medicines[count] = Medicine(name, price, qty);
        count++;

        saveToFile();

        cout << "\n[Medicine added successfully!]" << endl;
    }

    // Display all medicines
    void displayAll() const
    {
        if (count == 0)
        {
            cout << "\nNo medicines found." << endl;
            return;
        }

        cout << "\n========== All Medicines ==========" << endl;

        for (int i = 0; i < count; i++)
        {
            cout << "  [" << i + 1 << "]" << endl;
            medicines[i].display();
        }
    }

    // Search for a medicine by name
    void searchByName() const
    {
        string name;

        cout << "\nEnter medicine name to search: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, name);

        bool found = false;

        for (int i = 0; i < count; i++)
        {
            if (medicines[i].getName() == name)
            {
                cout << "\n[Found!]" << endl;
                medicines[i].display();
                found = true;
            }
        }

        if (!found)
        {
            cout << "[Medicine not found.]" << endl;
        }
    }

    // =============================================
    // FILE HANDLING
    // =============================================

    // Save data to a file
    void saveToFile() const
    {
        ofstream file(filename);

        if (!file)
        {
            cout << "[Error: Cannot open file for saving!]" << endl;
            return;
        }

        // Write the number of medicines first
        file << count << endl;

        // Write each medicine's information
        for (int i = 0; i < count; i++)
        {
            file << medicines[i].getName() << endl;
            file << medicines[i].getPrice() << endl;
            file << medicines[i].getQuantity() << endl;
        }

        file.close();
    }

    // Load data from a file
    void loadFromFile()
    {
        ifstream file(filename);

        // If the file does not exist, start with an empty list
        if (!file)
            return;

        file >> count;

        // Validate the number of medicines
        if (file.fail() || count < 0 || count > 100)
        {
            count = 0;
            return;
        }

        string name;
        double price;
        int qty;

        // Read each medicine's information
        for (int i = 0; i < count; i++)
        {
            file.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(file, name);

            file >> price >> qty;

            if (file.fail())
            {
                count = i;
                break;
            }

            medicines[i] = Medicine(name, price, qty);
        }

        file.close();

        cout << "[" << count << " medicines loaded from file.]" << endl;
    }
};

// =============================================
// Main Function
// =============================================
int main()
{

    // Create a Pharmacy object and automatically load saved data
    Pharmacy pharmacy("medicines.txt");

    int choice;

    do
    {
        cout << "\n==============================" << endl;
        cout << "    PHARMACY SYSTEM           " << endl;
        cout << "==============================" << endl;
        cout << " 1. Add Medicine              " << endl;
        cout << " 2. Display All Medicines     " << endl;
        cout << " 3. Search Medicine           " << endl;
        cout << " 0. Exit                      " << endl;
        cout << "==============================" << endl;
        cout << "Your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            pharmacy.addMedicine();
            break;

        case 2:
            pharmacy.displayAll();
            break;

        case 3:
            pharmacy.searchByName();
            break;

        case 0:
            break;

        default:
            cout << "[Invalid choice!]" << endl;
        }

    } while (choice != 0);

    return 0;
}