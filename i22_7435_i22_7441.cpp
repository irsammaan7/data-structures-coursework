#include <iostream>
#include <string>
using namespace std;

class DVDType {
public:
    string title;
    string stars;
    string producer;
    string director;
    string production_company;
    int num_copies;
    DVDType* prev;
    DVDType* next;

    DVDType(string t, string s, string prod, string dir, string prod_comp, int copies) {
        title = t;
        stars = s;
        producer = prod;
        director = dir;
        production_company = prod_comp;
        num_copies = copies;
        prev = nullptr;
        next = nullptr;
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
        cout << "Number of Copies: " << num_copies << endl;
    }

    void updateStock(int new_stock) {
        num_copies = new_stock;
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
        return dvd && dvd->num_copies > 0;
    }

    bool videoCheckOut(string title) {
        DVDType* dvd = videoSearch(title);
        if (dvd && dvd->num_copies > 0) {
            dvd->num_copies--;
            return true;
        }
        return false;
    }

    bool videoCheckIn(string title) {
        DVDType* dvd = videoSearch(title);
        if (dvd) {
            dvd->num_copies++;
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

int main() {
    // Test the DVD store functionality
    DVDListType dvdList;
    CustomerListType customerList;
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

    // Create some customers
    CustomerType* customer1 = new CustomerType("ali", "ahsan", "123");
    CustomerType* customer2 = new CustomerType("ahmed", "rana", "456");

    // Add customers to the customer list
    customerList.addCustomer(customer1);
    customerList.addCustomer(customer2);

    // Rent DVDs
    customer1->rentDVD(dvd1);
    customer2->rentDVD(dvd2);

    // Print customer information
    cout << "Customer 1 Info:" << endl;
    customer1->printCustomerInfo();
    cout << endl;

    cout << "Customer 2 Info:" << endl;
    customer2->printCustomerInfo();
    cout << endl;

    // Check out DVDs
    dvdList.videoCheckOut("The Shawshank Redemption");
    dvdList.videoCheckOut("Inception");

    // Print DVD information
    cout << "DVD 1 Info:" << endl;
    dvd1->printInfo();
    cout << endl;

    cout << "DVD 2 Info:" << endl;
    dvd2->printInfo();
    cout << endl;

    return 0;
}
