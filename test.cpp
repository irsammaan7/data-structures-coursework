#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class DVDType {
public:
    string title;
    string stars;
    string producer;
    string director;
    string production_company;
    int copies;
    DVDType* prev;
    DVDType* next;

    DVDType(string t, string s, string prod, string dir, string prod_comp, int copy) {
        title = t;
        stars = s;
        producer = prod;
        director = dir;
        production_company = prod_comp;
        copies = copy;
        prev = nullptr;
        next = nullptr;
    }

    
    void setInfo(string title, string stars, string producer, string director, string prod, int copies) {
        this->title = title;
        this->stars = stars;
        this->producer = producer;
        this->director = director;
        this->production_company = prod;
        this->copies= copies;
    }

    void printTitle() {
        cout << "Title: " << title << endl;
    }

    void printInfo() {
        cout << "Title: " << title << endl;
        cout << "Stars: " << stars << endl;
        cout << "Producer: " << producer << endl;
        cout << "Director: " << director << endl;
        cout << "Production Company: " << production_company << endl;
        cout << "Number of Copies: " << copies << endl;
    }

    void printtitle()
{
    cout <<"\nTitle: "<< title << endl;
}

int copy()
{
    return copies;
}

void checkout()
{
    if(copies>0)
    {
        copies--;
    }
    else
    {
        cout<<"No copies available";
    }
}

void checkin()
{
    copies++;
}

bool available()
{
    if(copies>0)
    {
        return true;
    }
    return false;
}

    void updateStock(int new_stock) {
        copies = new_stock;
    }
};

class DVDListType {
public:
    DVDType* head;
    DVDType* tail;

    DVDListType() {
        head = nullptr;
        tail = nullptr;
    }

    DVDType* videoSearch(string title) {
        DVDType* current = head;
        while (current) {
            if (current->title == title) {
                return current;
            }
            current = current->next;
        }
        return nullptr;
    }

    bool isVideoAvailable(string title) {
        DVDType* dvd = videoSearch(title);
        return dvd && dvd->copies > 0;
    }

    bool videoCheckOut(string title) {
        DVDType* dvd = videoSearch(title);
        if (dvd && dvd->copies > 0) {
            dvd->copies--;
            return true;
        }
        return false;
    }

    bool videoCheckIn(string title) {
        DVDType* dvd = videoSearch(title);
        if (dvd) {
            dvd->copies++;
            return true;
        }
        return false;
    }

    bool videoCheckTitle(string title) {
        return videoSearch(title) != nullptr;
    }

    void addDVD(DVDType* dvd) {
        if (!head) {
            head = dvd;
            tail = dvd;
        } else {
            tail->next = dvd;
            dvd->prev = tail;
            tail = dvd;
        }
    }
};

class RentedDVDNode {
public:
    DVDType* dvd;
    RentedDVDNode* next;

    RentedDVDNode(DVDType* d) {
        dvd = d;
        next = nullptr;
    }
};

class RentedDVDList {
public:
    RentedDVDNode* head;
    RentedDVDNode* tail;

    int totalRented;

    RentedDVDList() {
        head = nullptr;
        tail = nullptr;
        totalRented = 0;
    }

    bool rentDVD(DVDType* dvd) {
        if (totalRented < 10) { // Assuming a customer can rent up to 10 DVDs
            RentedDVDNode* newNode = new RentedDVDNode(dvd);
            if (!head) {
                head = newNode;
                tail = newNode;
            } else {
                tail->next = newNode;
                tail = newNode;
            }
            totalRented++;
            return true;
        }
        return false;
    }

    bool returnDVD(DVDType* dvd) {
        RentedDVDNode* current = head;
        RentedDVDNode* prev = nullptr;
        while (current) {
            if (current->dvd == dvd) {
                if (prev) {
                    prev->next = current->next;
                } else {
                    head = current->next;
                }
                if (current == tail) {
                    tail = prev;
                }
                delete current;
                totalRented--;
                return true;
            }
            prev = current;
            current = current->next;
        }
        return false;
    }
};

class CustomerType {
public:
    string firstName;
    string lastName;
    string accountNo;
    int totalDvdsRented;
    RentedDVDList rentedDVDList;
    CustomerType* next;

    CustomerType(string first, string last, string account) {
        firstName = first;
        lastName = last;
        accountNo = account;
        totalDvdsRented = 0;
        next = nullptr;
    }

    void setName(string first, string last) {
        firstName = first;
        lastName = last;
    }

    void rentDVD(DVDType* dvd) {
        if (rentedDVDList.rentDVD(dvd)) {
            totalDvdsRented++;
        }
    }

    void returnDVD(DVDType* dvd) {
        if (rentedDVDList.returnDVD(dvd)) {
            totalDvdsRented--;
        }
    }

    string showAccountNumber() {
        return accountNo;
    }

    void printCustomerInfo() {
        cout << "Name: " << firstName << " " << lastName << endl;
        cout << "Account Number: " << accountNo << endl;
        cout << "Total DVDs Rented: " << totalDvdsRented << endl;
        cout << "Rented DVDs: ";
        RentedDVDNode* current = rentedDVDList.head;
        while (current) {
            cout << current->dvd->title << ", ";
            current = current->next;
        }
        cout << endl;
    }
};

class CustomerListType {
public:
    CustomerType* head;
    CustomerType* tail;

    CustomerListType() {
        head = nullptr;
        tail = nullptr;
    }

    void addCustomer(CustomerType* customer) {
        if (!head) {
            head = customer;
            tail = customer;
        } else {
            tail->next = customer;
            tail = customer;
        }
    }
};

void displayMenu() 
{
    cout << "DVD Store Menu:" << endl;
    cout << "1. Check whether a DVD is available" << endl;
    cout << "2. Check out a DVD" << endl;
    cout << "3. Check in a DVD" << endl;
    cout << "4. Check whether a particular DVD is in stock" << endl;
    cout << "5. Print only the titles of all the DVDs" << endl;
    cout << "6. Print a list of all the DVDs" << endl;
    cout << "7. Exit" << endl;
    cout << "Enter your choice: ";
}

int main() 
{
    
    DVDListType dvdList;
    CustomerListType customerList;

    // Create DVDs
    DVDType* dvd1 = new DVDType("fikren", " irsam,  ahmed", " irsam", " abubaker", "netflix", 10);
    DVDType* dvd2 = new DVDType("ikhtilaaf", " ayan,  mano", " ahsan", " wasey", "universal", 8);
    DVDType* dvd3 = new DVDType("commando", " ali,  qurath", " tahir", " fahd", "disney", 6);
    DVDType* dvd4 = new DVDType("world at war", " eman,  hareem", " nadeem", " moiz", "newyork", 4);
    DVDType* dvd5 = new DVDType("tekken", " zain,  mudassir", " chaudhry", " taha", "chicago", 2);

    // Add DVDs to the DVD list
    dvdList.addDVD(dvd1);
    dvdList.addDVD(dvd2);
    dvdList.addDVD(dvd3);
    dvdList.addDVD(dvd4);
    dvdList.addDVD(dvd5);

    // Create customers
    CustomerType* customer1 = new CustomerType("ali", "ahsan", "123");
    CustomerType* customer2 = new CustomerType("ahmed", "rana", "456");

    // Add customers to the customer list
    customerList.addCustomer(customer1);
    customerList.addCustomer(customer2);

    int choice;
    do {
        displayMenu();
        cin >> choice;
        cin.ignore(); 

        switch(choice) {
            case 1: {
                string title;
                cout << "Enter the title of the DVD to check availability: ";
                getline(cin, title);
                if (dvdList.isVideoAvailable(title)) {
                    cout << "The DVD is available." << endl;
                } else {
                    cout << "The DVD is not available." << endl;
                }
                break;
            }
            case 2: {
                string title;
                cout << "Enter the title of the DVD to check out: ";
                getline(cin, title);
                if (dvdList.videoCheckOut(title)) {
                    cout << "DVD checked out successfully." << endl;
                } else {
                    cout << "Failed to check out DVD." << endl;
                }
                break;
            }
            case 3: {
                string title;
                cout << "Enter the title of the DVD to check in: ";
                getline(cin, title);
                if (dvdList.videoCheckIn(title)) {
                    cout << "DVD checked in successfully." << endl;
                } else {
                    cout << "Failed to check in DVD." << endl;
                }
                break;
            }
            case 4: {
                string title;
                cout << "Enter the title of the DVD to check stock: ";
                getline(cin, title);
                if (dvdList.videoCheckTitle(title)) {
                    cout << "DVD is in stock." << endl;
                } else {
                    cout << "DVD is not in stock." << endl;
                }
                break;
            }
            case 5: {
                // Print only the titles of all the DVDs
                DVDType* current = dvdList.head;
                while (current) {
                    cout << current->title << endl;
                    current = current->next;
                }
                break;
            }
            case 6: {
                // Print a list of all the DVDs with details
                DVDType* current = dvdList.head;
                while (current) {
                    current->printInfo();
                    current = current->next;
                    cout << endl;
                }
                break;
            }
            case 7: {
                cout << "Exiting program..." << endl;
                break;
            }
            default: {
                cout << "Invalid choice. Please try again." << endl;
                break;
            }
        }
    } while (choice != 7);

    return 0;



//     fstream myfile;
//     myfile.open("DVD.txt", ios::in);

//     int i=0;
//   while (i<5)
//   {
//     string Name1;
//     string stars1;
//     string producer1;
//     string director1;
//     string production_company1;
//     string copies1;
//     getline(myfile, Name1, ',');
//     getline(myfile, stars1, ',');
//     getline(myfile, producer1, ',');
//     getline(myfile, director1, ',');
//     getline(myfile, production_company1, ',');
//     getline(myfile, copies1);
//     int copy = stoi(copies1);
//     dvd[i]->setInfo(Name1,stars1,producer1,director1,production_company1,copy);
//     i++;
// }

}