//#include<cmath>
//#include<string>
//#include<ctime>
//#include<vector>
//#include<climits>
//#include<iostream>
//#include <windows.h>
//#include<fstream>
////#include<set>
////#include<list>
////#include<algorithm>
////#include<thread>
//
//
//using namespace std;
//
//class Router;
//class machine;
//
//void createDelay(int n) {
//    time_t currTime = time(0);
//    time_t checkTime = currTime + n;
//    while (currTime != checkTime) {
//        currTime = time(0);
//    }
//}
//
//
//string findStartVal(string s) {
//    string returnVal = "";
//    for (int i = 0; s[i] != '\0'; i++) {
//        if (s[i] == 'M') {
//            for (int j = i; s[j] != ' '; j++) {
//                returnVal = returnVal + s[j];
//            }
//            break;
//        }
//    }
//    return returnVal;
//}
////void handleCommand(const string& command, const string& filename, Router& router)
////{
////    if (command == "send msg")
////    {
////        parseMessagesFromCSV(filename, router);
////    }
////    else if (command == "change RT")
////    {
////        ifstream file(filename);
////        if (file.is_open()) {
////            string line;
////            while (getline(file, line)) {
////                stringstream ss(line);
////                string destination, nextRouter, action;
////                ss >> action >> destination >> nextRouter;
////                if (action == "add") {
////                    router.addRoutingTableEntry(destination, nextRouter);
////                }
////                else if (action == "remove") {
////                    router.removeRoutingTableEntry(destination);
////                }
////                else {
////                    cout << "Invalid action specified in file: " << filename << endl;
////                }
////            }
////            file.close();
////        }
////        else {
////            cout << "Unable to open file: " << filename << endl;
////        }
////    }
////    else if (command == "print path") {
////        // Implement printing path logic here
////        // Not implemented in this example
////        cout << "Print path command is not yet implemented." << endl;
////    }
////    else {
////        cout << "Invalid command: " << command << endl;
////    }
////}
//
//int findLength(string s) {
//    int count = 0;
//    for (int i = 0; s[i] != '\0'; i++) {
//        count++;
//    }
//    return count;
//}
//
//string findEndVal(string s) {
//    int size = findLength(s);
//    int count = 0;
//    string returnVal = "";
//    for (int i = size - 1; s[i] != ' '; i--) {
//        count++;
//    }
//    for (int i = size - count; s[i] != '\0'; i++) {
//        returnVal = returnVal + s[i];
//    }
//    return returnVal;
//}
//
//
//bool searchValInString(string a, string b) {
//    int size1 = findLength(b);
//    int size2 = findLength(a);
//    if (size2 > size1) {
//        return false;
//    }
//    for (int i = 0; i < size1 - size2; i++) {
//        string temp = "";
//        int count = 0;
//        for (int j = i; count != size2; j++) {
//            temp = temp + b[j];
//            count++;
//        }
//        if (a == temp) {
//            return true;
//        }
//    }
//    return false;
//}
//
//
//string extractFileName(string s) {
//    int size = findLength(s);
//    int count = 0;
//    for (int i = size - 1; s[i] != ' '; i--) {
//        count++;
//    }
//    int index = size - 1;
//    string temp;
//    int start = size - count;
//    for (int i = start; s[i] != '\0'; i++) {
//        temp = temp + s[i];
//    }
//    return temp;
//}
//
//
//string extractRTtoChange(string s) {
//    int count = 0;
//    string returnVal = "";
//    for (int i = 0; s[i] != '\0'; i++) {
//        if (s[i] == 'R' && count == 0) {
//            count++;
//        }
//        else if (s[i] == 'R' && count > 0) {
//            for (int j = i; s[j] != ' '; j++) {
//                returnVal = returnVal + s[j];
//            }
//            break;
//        }
//    }
//    return returnVal;
//}
//
//
//void getMessageFromLine(vector<string>& list, string line) {
//    string temp = "";
//    for (int i = 0; line[i] != '\0'; i++) {
//        if (line[i] == ',') {
//            list.push_back(temp);
//            temp = "";
//            continue;
//        }
//        else {
//            temp = temp + line[i];
//        }
//    }
//    list.push_back(temp);
//}
//
//
//void breakString(vector<string>& components, string s) {
//    string temp = "";
//    for (int i = 0; s[i] != '\0'; i++) {
//        if (s[i] == ',') {
//            components.push_back(temp);
//            temp = "";
//        }
//        else {
//            temp = temp + s[i];
//        }
//    }
//    components.push_back(temp);
//}
//
//// QUEUE 
//template<class t>
//class QueueNode {
//public:
//    t data;
//    QueueNode* nextNode;
//    QueueNode() { nextNode = NULL; }
//};
//
//template<class t>
//class Queue {
//public:
//    QueueNode<t>* front;
//    QueueNode<t>* back;
//    Queue() { front = NULL; back = NULL; }
//    bool isEmpty() {
//        if (front == NULL) {
//            return true;
//        }
//        else {
//            return false;
//        }
//    }
//    void enqueue(t val) {
//        QueueNode<t>* newNode = new QueueNode<t>;
//        newNode->data = val;
//        newNode->nextNode = NULL;
//        if (isEmpty()) {
//            front = newNode;
//            back = newNode;
//        }
//        else {
//            back->nextNode = newNode;
//            back = newNode;
//        }
//    }
//    t dequeue() {
//        if (isEmpty()) {
//            cout << "QUEUE IS EMPTY" << endl;
//        }
//        else {
//            QueueNode<t>* temp = front;
//            t val = front->data;
//            front = front->nextNode;
//            delete temp;
//            return val;
//        }
//    }
//    t getFront() {
//        return front->data;
//    }
//    void display() {
//        QueueNode<t>* currNode = front;
//        while (currNode != NULL) {
//            cout << currNode->data << endl;
//            currNode = currNode->nextNode;
//        }
//    }
//};
//
//// STACK 
//template<class t>
//class StackNode {
//public:
//    t data;
//    StackNode<t>* nextNode;
//    StackNode() { nextNode = NULL; }
//    void setData(t val) {
//        data = val;
//    }
//    t getData() {
//        return data;
//    }
//    void setNextNode(StackNode<t>* n) {
//        nextNode = n;
//    }
//    StackNode<t>* getNextNode() {
//        return nextNode;
//    }
//};
//
//template<class t>
//class Stack {
//public:
//    StackNode<t>* topNode;
//    Stack() { topNode = NULL; }
//    void setTopNode(StackNode<t>* n) {
//        topNode = n;
//    }
//    StackNode<t>* getTopNode() {
//        return topNode;
//    }
//    bool isEmpty() {
//        if (topNode == NULL) {
//            return true;
//        }
//        return false;
//    }
//    void push(t val) {
//        StackNode<t>* newNode = new StackNode<t>;
//        newNode->setNextNode(topNode);
//        newNode->setData(val);
//        topNode = newNode;
//    }
//    void pop() {
//        StackNode<t>* temp = topNode;
//        if (isEmpty()) {
//            cout << "Stack is Empty" << endl;
//            return;
//        }
//        topNode = topNode->getNextNode();
//        delete temp;
//    }
//    t Peek() {
//        if (isEmpty()) {
//            cout << "Stack is Empty" << endl;
//        }
//        else {
//            return topNode->getData();
//        }
//    }
//    void clear() {
//        while (!isEmpty()) {
//            pop();
//        }
//    }
//    int sizeofstack() {
//        int count = 0;
//        StackNode<t>* currNode = topNode;
//        while (currNode != NULL) {
//            count++;
//            currNode = currNode->getNextNode();
//        }
//        return count;
//    }
//    void display() {
//        StackNode<t>* currNode = topNode;
//        while (currNode != NULL) {
//            cout << currNode->data << endl;
//            currNode = currNode->nextNode;
//        }
//    }
//};
//
////LINKEDLIST
//template <class t>
//class LLNode {
//public:
//    LLNode<t>* nextNode;
//    t data;
//    LLNode() { nextNode = NULL; }
//    void makeNull() {
//        nextNode = nullptr;
//    }
//};
//
//template <class t>
//class LinkedList {
//public:
//    LLNode<t>* headNode;
//    LLNode<t>* sortedHead;
//    LinkedList() { headNode = NULL; sortedHead = NULL; }
//    void makeNull() {
//        headNode = nullptr;
//        sortedHead = nullptr;
//    }
//    void insertNode(t val) {
//        LLNode<t>* newNode = new LLNode<t>;
//        newNode->data = val;
//        newNode->nextNode = NULL;
//
//        if (headNode == NULL) {
//            headNode = newNode;
//        }
//        else {
//            LLNode<t>* currNode = headNode;
//            while (currNode->nextNode != NULL) {
//                currNode = currNode->nextNode;
//            }
//            currNode->nextNode = newNode;
//        }
//    }
//    bool search(t val) {
//        LLNode<t>* currNode = headNode;
//        while (currNode != NULL) {
//            if (val == currNode->data) {
//                return true;
//            }
//            currNode = currNode->nextNode;
//        }
//        return false;
//    }
//    void display() {
//        LLNode<t>* currNode = headNode;
//        while (currNode != NULL) {
//            cout << currNode->data << endl;
//            currNode = currNode->nextNode;
//        }
//    }
//    void displayForGraph() {
//        LLNode<t>* currNode = headNode;
//        while (currNode != NULL) {
//            cout << currNode->data->value << endl;
//            currNode = currNode->nextNode;
//        }
//    }
//    void deleteNode(t val) {
//        LLNode<t>* currNode = headNode;
//        LLNode<t>* prevNode = NULL;
//
//        if (currNode != NULL && currNode->data == val) {
//            headNode = currNode->nextNode;
//            delete currNode;
//            return;
//        }
//        else {
//            while (currNode != NULL && currNode->data != val) {
//                prevNode = currNode;
//                currNode = currNode->nextNode;
//            }
//            if (currNode == NULL) {
//                return;
//            }
//            prevNode->nextNode = currNode->nextNode;
//            delete currNode;
//        }
//    }
//    void deleteList() {
//        LLNode<t>* current = headNode;
//        LLNode<t>* next = NULL;
//        while (current != NULL) {
//            next = current->nextNode;
//            free(current);
//            current = next;
//        }
//        headNode = NULL;
//    }
//};
//
//// PRIORITY QUEUE 
//template<class t>
//class PriorityQueue {
//public:
//    t* heapArray;
//    int capacity;
//    int heapSize;
//    PriorityQueue() {
//        capacity = 50;
//        heapSize = 0;
//        heapArray = new t[50];
//    }
//    int parent(int i) { return (i - 1) / 2; }
//    int left(int i) { return (2 * i + 1); }
//    int right(int i) { return (2 * i + 2); }
//    int getMax() { return heapArray[0]; }
//    void swap(t* x, t* y) {
//        t temp = *x;
//        *x = *y;
//        *y = temp;
//    }
//    void insert(t val) {
//
//        if (heapSize == capacity) {
//            cout << "Overflow Of Priority Queue, could not insert" << endl;
//            return;
//        }
//        //first inserting new key at the end
//        heapSize++;
//        int i = heapSize - 1;
//        heapArray[i] = val;
//        //fixing the property of max heap
//        while (i != 0 && heapArray[parent(i)].priority < heapArray[i].priority) {
//            swap(&heapArray[i], &heapArray[parent(i)]);
//            i = parent(i);
//        }
//    }
//    void decreaseVal(t i, t newVal) {
//        heapArray[i] = newVal;
//        while (i != 0 && heapArray[parent(i)].priority < heapArray[i].priority) {
//            swap(&heapArray[i], &heapArray[parent(i)]);
//            i = parent(i);
//        }
//    }
//    void MaxHeapify(int i) {
//        int l = left(i);
//        int r = right(i);
//        int largest = i;
//        if (l < heapSize && heapArray[l].priority > heapArray[i].priority) {
//            largest = l;
//        }
//        if (r < heapSize && heapArray[r].priority > heapArray[largest].priority) {
//            largest = r;
//        }
//        if (largest != i) {
//            swap(&heapArray[i], &heapArray[largest]);
//            MaxHeapify(largest);
//        }
//    }
//    t extractMax() {
//        if (heapSize <= 0) {
//
//            cout << "HEAP IS EMPTY" << endl;
//        }
//        if (heapSize == 1) {
//            heapSize--;
//            return heapArray[0];
//        }
//        t root = heapArray[0];
//        heapArray[0] = heapArray[heapSize - 1];
//        heapSize--;
//        MaxHeapify(0);
//        return root;
//    }
//
//    void deleteKey(int i) {
//        decreaseVal(i, INT_MAX);
//        extractMax();
//    }
//};
//
//
////Message
//class Message {
//public:
//    int id;
//    int priority;
//    string sourceAddress;
//    string destinationAddress;
//    string payload;
//    string trace;
//    Message() {}
//    Message(int i, int p, string s, string d, string l, string t) {
//        id = i;
//        priority = p;
//        sourceAddress = s;
//        destinationAddress = d;
//        payload = l;
//        trace = t;
//    }
//    void setMessage(int i, int p, string s, string d, string l, string t) {
//        id = i;
//        priority = p;
//        sourceAddress = s;
//        destinationAddress = d;
//        payload = l;
//        trace = t;
//    }
//};
//
//
////ROUTER 
//Router* getRouter(string r);
//
//class routingTableData {
//public:
//    int destination;
//    string router;
//    int distance;
//    routingTableData() {}
//    routingTableData(int d, string r, int dis) {
//        destination = d;
//        router = r;
//        distance = dis;
//    }
//    void setData(int d, string r, int dis) {
//        destination = d;
//        router = r;
//        distance = dis;
//    }
//};
//
//class Router {
//public:
//    int id;
//    string routerName;
//    PriorityQueue<Message> incomingQueue;
//    Queue<Message> outgoingQueue;
//    LinkedList<routingTableData> routingTable;
//    Router() {}
//    Router(string name, int i) {
//        routerName = name;
//        id = i;
//    }
//    void sendMessage(Message msg, Router* Frouter) {
//        msg.trace = msg.trace + "--" + routerName;
//        outgoingQueue.enqueue(msg);
//        cout << "MESSAGE SENT FROM: " << routerName << endl;
//        int finalID = Frouter->id;
//        int delayTime = 0;
//        LLNode<routingTableData>* temp = routingTable.headNode;
//        Router* nextRouter = new Router;
//        while (temp != NULL) {
//            if (temp->data.destination == finalID) {
//                string nr = temp->data.router;
//                delayTime = temp->data.distance;
//                nextRouter = getRouter(nr);
//            }
//            temp = temp->nextNode;
//        }
//        createDelay(delayTime);
//        if (nextRouter == this) {
//            Frouter->recieveMessage(this, Frouter);
//        }
//        else {
//            nextRouter->recieveMessage(this, Frouter);
//        }
//    }
//    void findPath(Router* Frouter, string& s) {
//        int finalID = Frouter->id;
//        LLNode<routingTableData>* temp = routingTable.headNode;
//        Router* nextRouter = new Router;
//        while (temp != NULL) {
//            if (temp->data.destination == finalID) {
//                string nr = temp->data.router;
//                nextRouter = getRouter(nr);
//            }
//            temp = temp->nextNode;
//        }
//        s = s + "--" + this->routerName;
//        if (this == nextRouter) {
//            s = s + "--" + Frouter->routerName;
//            return;
//        }
//        else {
//            nextRouter->findPath(Frouter, s);
//        }
//    }
//    Router* sendMultipleMessages(int& delayTime, Router* Frouter) {
//        int finalID = Frouter->id;
//        LLNode<routingTableData>* temp = routingTable.headNode;
//        Router* nextRouter = new Router;
//        while (temp != NULL) {
//            if (temp->data.destination == finalID) {
//                string nr = temp->data.router;
//                delayTime = temp->data.distance;
//                nextRouter = getRouter(nr);
//            }
//            temp = temp->nextNode;
//        }
//        return nextRouter;
//    }
//    void recieveMessage(Router* R, Router* Frouter) {
//        this->incomingQueue.insert(R->outgoingQueue.dequeue());
//        cout << "MESSAGE RECIEVED BY: " << routerName << endl;
//        Message msg2 = incomingQueue.extractMax();
//        if (Frouter == this) {
//            msg2.trace = msg2.trace + "--" + routerName;
//            cout << "MESSAGE WAS: " << msg2.payload << "\t" << msg2.trace << endl << "-----------------------------------" << endl << endl;
//            return;
//        }
//        else {
//            cout << "MESSAGE FORWARDED BY :" << this->routerName << endl;
//            int finalID = Frouter->id;
//            LLNode<routingTableData>* temp = routingTable.headNode;
//            Router* nextRouter = new Router;
//            while (temp != NULL) {
//                if (temp->data.destination == finalID) {
//                    string nr = temp->data.router;
//                    nextRouter = getRouter(nr);
//                }
//                temp = temp->nextNode;
//            }
//            sendMessage(msg2, Frouter);
//        }
//    }
//    void createRoutingTable(int dist[], string prev[]) {
//        for (int i = 0; i < 20; i++) {
//            routingTableData val(i, prev[i], dist[i]);
//            routingTable.insertNode(val);
//        }
//    }
//    void printRoutingTable() {
//        LLNode<routingTableData>* head = routingTable.headNode;
//        while (head != NULL) {
//            cout << "FOR " << head->data.destination << " GO TO ROUTER " << head->data.router << endl;
//            head = head->nextNode;
//        }
//    }
//};
//
//class Machine {
//public:
//    string machineName;
//    int id;
//    Router* machineRouter;
//    Machine() {}
//    Machine(string n, Router* r, int i) {
//        machineRouter = new Router;
//        machineRouter = r;
//        machineName = n;
//        id = i;
//    }
//};
//
//LinkedList<Message> Messages;
//Router* R1 = new Router("R1", 15);
//Router* R2 = new Router("R2", 16);
//Router* R3 = new Router("R3", 17);
//Router* R4 = new Router("R4", 18);
//Router* R5 = new Router("R5", 19);
//Machine* M1 = new Machine("M1", R1, 0);
//Machine* M2 = new Machine("M2", R1, 1);
//Machine* M3 = new Machine("M3", R1, 2);
//Machine* M4 = new Machine("M4", R3, 3);
//Machine* M5 = new Machine("M5", R3, 4);
//Machine* M6 = new Machine("M6", R3, 5);
//Machine* M7 = new Machine("M7", R4, 6);
//Machine* M8 = new Machine("M8", R4, 7);
//Machine* M9 = new Machine("M9", R4, 8);
//Machine* M10 = new Machine("M10", R5, 9);
//Machine* M11 = new Machine("M11", R5, 10);
//Machine* M12 = new Machine("M12", R5, 11);
//Machine* M13 = new Machine("M13", R2, 12);
//Machine* M14 = new Machine("M14", R2, 13);
//Machine* M15 = new Machine("M15", R2, 14);
//
//Machine* getMachine(string machine) {
//    if (machine == "M1") {
//        return M1;
//    }
//    else if (machine == "M2") {
//        return M2;
//    }
//    else if (machine == "M3") {
//        return M3;
//    }
//    else if (machine == "M4") {
//        return M4;
//    }
//    else if (machine == "M5") {
//        return M5;
//    }
//    else if (machine == "M6") {
//        return M6;
//    }
//    else if (machine == "M7") {
//        return M7;
//    }
//    else if (machine == "M8") {
//        return M8;
//    }
//    else if (machine == "M9") {
//        return M9;
//    }
//    else if (machine == "M10") {
//        return M10;
//    }
//    else if (machine == "M11") {
//        return M11;
//    }
//    else if (machine == "M12") {
//        return M12;
//    }
//    else if (machine == "M13") {
//        return M13;
//    }
//    else if (machine == "M14") {
//        return M14;
//    }
//    else if (machine == "M15") {
//        return M15;
//    }
//}
//
//Machine* getMachine(int machine) {
//    if (machine == 0) {
//        return M1;
//    }
//    else if (machine == 1) {
//        return M2;
//    }
//    else if (machine == 2) {
//        return M3;
//    }
//    else if (machine == 3) {
//        return M4;
//    }
//    else if (machine == 4) {
//        return M5;
//    }
//    else if (machine == 5) {
//        return M6;
//    }
//    else if (machine == 6) {
//        return M7;
//    }
//    else if (machine == 7) {
//        return M8;
//    }
//    else if (machine == 8) {
//        return M9;
//    }
//    else if (machine == 9) {
//        return M10;
//    }
//    else if (machine == 10) {
//        return M11;
//    }
//    else if (machine == 11) {
//        return M12;
//    }
//    else if (machine == 12) {
//        return M13;
//    }
//    else if (machine == 13) {
//        return M14;
//    }
//    else if (machine == 14) {
//        return M15;
//    }
//}
//
//Router* getRouter(string r) {
//    if (r == "R1") {
//        return R1;
//    }
//    else if (r == "R2") {
//        return R2;
//    }
//    else if (r == "R3") {
//        return R3;
//    }
//    else if (r == "R4") {
//        return R4;
//    }
//    else if (r == "R5") {
//        return R5;
//    }
//}
//
//Router* getRouter(int r) {
//    if (r == 15) {
//        return R1;
//    }
//    else if (r == 16) {
//        return R2;
//    }
//    else if (r == 17) {
//        return R3;
//    }
//    else if (r == 18) {
//        return R4;
//    }
//    else if (r == 19) {
//        return R5;
//    }
//}
//
//string getDeviceName(int id) {
//    if (id == 0) { return "M1"; }
//    else if (id == 1) { return "M2"; }
//    else if (id == 2) { return "M3"; }
//    else if (id == 3) { return "M4"; }
//    else if (id == 4) { return "M5"; }
//    else if (id == 5) { return "M6"; }
//    else if (id == 6) { return "M7"; }
//    else if (id == 7) { return "M8"; }
//    else if (id == 8) { return "M9"; }
//    else if (id == 9) { return "M10"; }
//    else if (id == 10) { return "M11"; }
//    else if (id == 11) { return "M12"; }
//    else if (id == 12) { return "M13"; }
//    else if (id == 13) { return "M14"; }
//    else if (id == 14) { return "M15"; }
//    else if (id == 15) { return "R1"; }
//    else if (id == 16) { return "R2"; }
//    else if (id == 17) { return "R3"; }
//    else if (id == 18) { return "R4"; }
//    else if (id == 19) { return "R5"; }
//}
//
//int getDeviceID(string s) {
//    if (s == "M1") { return 0; }
//    else if (s == "M2") { return 1; }
//    else if (s == "M3") { return 2; }
//    else if (s == "M4") { return 3; }
//    else if (s == "M5") { return 4; }
//    else if (s == "M6") { return 5; }
//    else if (s == "M7") { return 6; }
//    else if (s == "M8") { return 7; }
//    else if (s == "M9") { return 8; }
//    else if (s == "M10") { return 9; }
//    else if (s == "M11") { return 10; }
//    else if (s == "M12") { return 11; }
//    else if (s == "M13") { return 12; }
//    else if (s == "M14") { return 13; }
//    else if (s == "M15") { return 14; }
//    else if (s == "R1") { return 15; }
//    else if (s == "R2") { return 16; }
//    else if (s == "R3") { return 17; }
//    else if (s == "R4") { return 18; }
//    else if (s == "R5") { return 19; }
//}
//
//
////Graph
//class GraphNode {
//public:
//    string value;
//    int weight;
//    bool routingtable = 0;
//    GraphNode* nextNode;
//    GraphNode() { nextNode = NULL; }
//    GraphNode(string val, int w) {
//        value = val;
//        weight = w;
//        nextNode = NULL;
//    }
//};
//
//class Graph {
//public:
//    int MaxVertices;
//    LinkedList<GraphNode*>* adjList;
//    Graph() {
//        MaxVertices = 20;
//        adjList = new LinkedList<GraphNode*>[20];
//    }
//    void createVertex(string name, int wt) {
//        GraphNode* newNode = new GraphNode(name, wt);
//        GraphNode* temp = new GraphNode;
//        int i = 0;
//        if (name[0] == 'M') {
//            i = getMachine(name)->id;
//        }
//        else if (name[0] == 'R') {
//            i = getRouter(name)->id;
//        }
//        adjList[i].insertNode(newNode);
//    }
//    void createEdge(string sname, string dname, int src, int dest, int w) {
//        GraphNode* newNode1 = new GraphNode(sname, w);
//        GraphNode* newNode2 = new GraphNode(dname, w);
//        adjList[src].insertNode(newNode2);
//    }
//    void showGraphStructure() {
//        GraphNode* temp = new GraphNode;
//        for (int i = 0; i < MaxVertices; i++) {
//            cout << "DATA IN VERTEX NUMBER: " << i << endl;
//            temp = adjList[i].headNode->data;
//            if (temp != NULL) {
//                while (temp != NULL) {
//                    cout << "DATA IS TEMP: " << temp->value << endl;
//                    temp = adjList[i].headNode->nextNode->data;
//                    temp = temp->nextNode;
//                }
//            }
//        }
//    }
//    void printGraph() {
//        for (int i = 0; i < 20; i++) {
//            cout << "VERTEX " << i << " : ";
//            LLNode<GraphNode*>* temp = adjList[i].headNode;
//            while (temp != NULL) {
//                cout << temp->data->value << " " << temp->data->weight << "|\t";
//                temp = temp->nextNode;
//            }
//            cout << endl;
//        }
//    }
//};
//
////MINIMUM HEAP 
//template<class t>
//class MinHeap {
//public:
//    t* heapArray;
//    int capacity;
//    int heapSize;
//    MinHeap() {
//        capacity = 50;
//        heapSize = 0;
//        heapArray = new t[50];
//    }
//    int parent(int i) { return (i - 1) / 2; }
//    int left(int i) { return (2 * i + 1); }
//    int right(int i) { return (2 * i + 2); }
//    int getMin() { return heapArray[0]; }
//    void swap(t* x, t* y) {
//        t temp = *x;
//        *x = *y;
//        *y = temp;
//    }
//    void insert(t val) {
//
//        if (heapSize == capacity) {
//            cout << "Overflow Of Priority Queue, could not insert" << endl;
//            return;
//        }
//
//        heapSize++;
//        int i = heapSize - 1;
//        heapArray[i] = val;
//
//        while (i != 0 && heapArray[parent(i)]->weight > heapArray[i]->weight) {
//            swap(&heapArray[i], &heapArray[parent(i)]);
//            i = parent(i);
//        }
//    }
//    void decreaseVal(t i, t newVal) {
//        heapArray[i] = newVal;
//        while (i != 0 && heapArray[parent(i)]->weight > heapArray[i]->weight) {
//            swap(&heapArray[i], &heapArray[parent(i)]);
//            i = parent(i);
//        }
//    }
//    void MinHeapify(int i) {
//        int l = left(i);
//        int r = right(i);
//        int smallest = i;
//        if (l < heapSize && heapArray[l]->weight < heapArray[i]->weight) {
//            smallest = l;
//        }
//        if (r < heapSize && heapArray[r]->weight < heapArray[smallest]->weight) {
//            smallest = r;
//        }
//        if (smallest != i) {
//            swap(&heapArray[i], &heapArray[smallest]);
//            MinHeapify(smallest);
//        }
//    }
//    t extractMin() {
//        if (heapSize <= 0) {
//
//            cout << "HEAP IS EMPTY" << endl;
//        }
//        if (heapSize == 1) {
//            heapSize--;
//            return heapArray[0];
//        }
//        t root = heapArray[0];
//        heapArray[0] = heapArray[heapSize - 1];
//        heapSize--;
//        MinHeapify(0);
//        return root;
//    }
//
//    void deleteKey(int i) {
//        decreaseVal(i, INT_MAX);
//        extractMin();
//    }
//    int isEmpty() {
//        return heapSize == 0;
//    }
//};
//
//Graph Network;
//
//// Function that reads the messages to send from file and sends them
//void readMessageFromFile(string file) {
//    ifstream obj;
//    string line;
//    obj.open(file);
//    if (obj.is_open()) {
//        while (!obj.eof()) {
//            getline(obj, line);
//            vector<string> contents;
//            getMessageFromLine(contents, line);
//            int mid = stoi(contents[0]);
//            int mpriority = stoi(contents[1]);
//            string sa = contents[2];
//            string da = contents[3];
//            string pl = contents[4];
//            string tr = "";
//            Message msg1(mid, mpriority, sa, da, pl, tr);
//            Router* startRouter = getMachine(sa)->machineRouter;
//            Router* endRouter = getMachine(da)->machineRouter;
//            startRouter->sendMessage(msg1, endRouter);
//        }
//    }
//    else {
//        cout << "FILE NOT FOUND" << endl;
//    }
//}
//
//
//void writeMessage() {
//    int mid = 0, mpriority = 0;
//    string sa = "", da = "", pl = "", tr = "";
//    cout << "\n\n---------------------------------------------" << endl;
//    cout << "WRITING AND SENDING MESSAGE" << endl;
//    cout << "----------------------------------------------" << endl;
//    cout << "Enter Message ID: "; cin >> mid;
//    cout << "\nEnter Message Priority (1-10): "; cin >> mpriority;
//    cout << "\nEnter Source name: "; cin.ignore(); getline(cin, sa);
//    cout << "\nEnter Destination name: "; getline(cin, da);
//    cout << "\nEnter Message Content: "; getline(cin, pl);
//    Message msg1(mid, mpriority, sa, da, pl, tr);
//    Router* startRouter = getMachine(sa)->machineRouter;
//    Router* endRouter = getMachine(da)->machineRouter;
//    startRouter->sendMessage(msg1, endRouter);
//}
//
//
//void multipleMessages() {
//    LinkedList<Message> msgs;
//    Message msg1;
//    string input = "";
//    bool endmsgs = false;
//    while (endmsgs == false) {
//        int mid = 0, mpriority = 0;
//        string sa = "", da = "", pl = "", tr = "";
//        cout << "\n\n---------------------------------------------" << endl;
//        cout << "NEW MESSAGE" << endl;
//        cout << "----------------------------------------------" << endl;
//        cout << "Enter Message ID: "; cin >> mid;
//        cout << "\nEnter Message Priority (1-10): "; cin >> mpriority;
//        cout << "\nEnter Source name: "; cin.ignore(); getline(cin, sa);
//        cout << "\nEnter Destination name: "; getline(cin, da);
//        cout << "\nEnter Message Content: "; getline(cin, pl);
//        msg1.setMessage(mid, mpriority, sa, da, pl, tr);
//        msgs.insertNode(msg1);
//        cout << "-------------------------------------------------" << endl;
//        cout << "Enter Message Again? (yes/no): "; getline(cin, input);
//        if (input == "yes") { endmsgs = false; }
//        else if (input == "no") { endmsgs = true; }
//    }
//    LLNode<Message>* temp = msgs.headNode;
//    Message m1 = temp->data;
//    Router* r1 = new Router;
//    r1 = getRouter(m1.sourceAddress);
//    cout << "REACHED HERE" << endl;
//    r1->outgoingQueue.front = NULL;
//    r1->outgoingQueue.back = NULL;
//    while (temp != NULL) {
//        m1 = temp->data;
//        cout << m1.payload << endl;
//        r1->outgoingQueue.enqueue(m1);
//        temp = temp->nextNode;
//    }
//    cout << "Reached Here 2" << endl;
//    while (!r1->outgoingQueue.isEmpty()) {
//        int n = 0;
//        Message msg = r1->outgoingQueue.getFront();
//        cout << msg.payload << endl;
//        Router* finalR = getRouter(msg.destinationAddress);
//        Router* nextRouter = r1->sendMultipleMessages(n, finalR);
//        nextRouter->recieveMessage(r1, finalR);
//    }
//}
//
//
//void changeRoutingTable(Router* r, string file) {
//    r->routingTable.deleteList();
//    routingTableData rtd;
//    ifstream file3;
//    file3.open(file);
//    string line = "";
//    vector<string> components;
//    while (!file3.eof()) {
//        getline(file3, line);
//        components.clear();
//        breakString(components, line);
//        int dest = getDeviceID(components[0]);
//        string nr = components[2];
//        int w = stoi(components[1]);
//        if (r->id == dest) {
//            rtd.setData(dest, r->routerName, w);
//        }
//        else {
//            rtd.setData(dest, nr, w);
//        }
//        r->routingTable.insertNode(rtd);
//    }
//    r->printRoutingTable();
//    cout << "---------------------------\n\n" << endl;
//    file3.close();
//}
//void program1() {
//    bool endProgram = false;
//    string input = "";
//    string command = "";
//    cout << "Enter Command: ";
//    cin.ignore();
//    getline(cin, command);
//    while (!endProgram) {
//        if (searchValInString("send msg", command)) {
//            string fileName = extractFileName(command);
//            readMessageFromFile(fileName);
//        }
//        else if (searchValInString("write", command)) {
//            writeMessage();
//        }
//        else if (searchValInString("multiple", command)) {
//            multipleMessages();
//        }
//        else if (searchValInString("print", command)) {
//            cout << command << endl;
//            string source = findStartVal(command);
//            string destination = findEndVal(command);
//            string path = source;
//            Machine* src = getMachine(source);
//            Machine* dest = getMachine(destination);
//            Router* s = src->machineRouter;
//            Router* d = dest->machineRouter;
//            s->findPath(d, path);
//            path = path + "--" + destination;
//            cout << "Through Dijkstra, Shortest path from " << source << " to " << destination << " is: " << path << endl;
//            cout << "----------------------------------------------------------" << endl << endl;
//        }
//        else if (searchValInString("change", command)) {
//            string fileName = extractFileName(command);
//            Router* r = getRouter(extractRTtoChange(command));
//            changeRoutingTable(r, fileName);
//        }
//        else {
//            cout << "INCORRECT COMMAND, NOTHING FOUND" << endl;
//        }
//        cout << "Would you like to continue? (yes/no) :"; getline(cin, input);
//        command = "";
//        if (input == "yes") {
//            endProgram = false;
//            cout << "Enter Command: ";
//            getline(cin, command);
//        }
//        else if (input == "no") { endProgram = true; }
//    }
//
//}
//
//string findDevice(string line) {
//    string name = "";
//    for (int i = 0; line[i] != '\0'; i++) {
//        if (line[i] == ',') {
//            break;
//        }
//        else {
//            name = name + line[i];
//        }
//    }
//    return name;
//}
//
//void createAdjacency(string line, int currDevNum, string d1name) {
//    int index = 0;
//    for (int i = 3; line[i] != '\0'; i++) {
//        if (line[i] != ',' && line[i] != '?') {
//            string temp = "";
//            temp += line[i];
//            string dtname = getDeviceName(index);
//            //cout << "Creating edge between " << d1name << "\t" << currDevNum << "\t" << dtname << "\t" << index << " with weight" << temp << endl;
//            Network.createEdge(d1name, dtname, currDevNum, index, stoi(temp));
//            temp = "";
//        }
//        if (line[i] != ',') {
//            index++;
//        }
//        if (line[i] == '\0') {
//            return;
//        }
//    }
//}
//
//
//void createGraph2() {
//    ifstream file1;
//    string line = "";
//    int id;
//    file1.open("network.csv");
//    getline(file1, line);
//    while (!file1.eof()) {
//        getline(file1, line);
//        if (line != "") {
//            string device = findDevice(line);
//            if (device[0] == 'M') {
//                id = getMachine(device)->id;
//            }
//            else if (device[0] == 'R') {
//                id = getRouter(device)->id;
//            }
//            //Network.createVertex(device, 0);
//            createAdjacency(line, id, device);
//        }
//    }
//    file1.close();
//}
//
//void printDijkstra(int dist[], int n) {
//    cout << "Vertex Distance From Source\n";
//    for (int i = 0; i < n; ++i) {
//        cout << i << "\t" << dist[i] << endl;
//    }
//}
//
////dijkstra's algorithm
//void dijkstraAlgo(GraphNode* src) {
//    const int vr = Network.MaxVertices;
//    int dist[20];
//    string prev[20];
//    int sourceID = getDeviceID(src->value);
//    MinHeap<GraphNode*> minheap;
//    for (int i = 0; i < vr; i++) {
//        dist[i] = 9999;
//        prev[i] = "";
//    }
//    dist[sourceID] = 0;
//    LLNode<GraphNode*>* temp = new LLNode<GraphNode*>;
//    for (int i = 0; i < vr; i++) {
//        temp = Network.adjList[i].headNode;
//        while (temp != NULL) {
//            minheap.insert(temp->data);
//            temp = temp->nextNode;
//        }
//    }
//    while (!minheap.isEmpty()) {
//        GraphNode* u = minheap.extractMin();
//        int uID = getDeviceID(u->value);
//        LLNode<GraphNode*>* v = Network.adjList[uID].headNode;
//        while (v != NULL) {
//            int vID = getDeviceID(v->data->value);
//            if (dist[uID] + v->data->weight < dist[vID]) {
//                dist[vID] = dist[uID] + v->data->weight;
//                prev[vID] = u->value;
//            }
//            v = v->nextNode;
//        }
//    }
//
//    /*for (int i = 0; i < 20; i++) {
//        cout << "Start: " << src->value << " to vertex ID " << i << " the distance is: " << dist[i] << " where prev vertex is: " << prev[i] << endl;
//    }*/
//    if (src->value[0] == 'R') {
//        Router* r = getRouter(src->value);
//        cout << "ROuting table for:" << r->routerName << endl;
//        r->createRoutingTable(dist, prev);
//        r->printRoutingTable();
//    }
//
//}
//
////routing tables via dijkstra 
//void findRoutingTables() {
//    dijkstraAlgo(Network.adjList[0].headNode->data);
//    dijkstraAlgo(Network.adjList[14].headNode->data);
//    dijkstraAlgo(Network.adjList[3].headNode->data);
//    dijkstraAlgo(Network.adjList[6].headNode->data);
//    dijkstraAlgo(Network.adjList[10].headNode->data);
//}
//
//int main()
//{
//    //createGraph1();
//    createGraph2();
//    Network.printGraph();
//    findRoutingTables();
//    int choice;
//    cout << "Create Routing table using: \n1-Linear Lists\n2-Exit" << endl;
//    cout << "Enter Choice: "; 
//    cin >> choice;
//    cout << endl;
//    if (choice == 1) {
//        program1();
//    }
//
//
//    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
//    SetConsoleTextAttribute(hConsole, 10);
//    cout << "                             NETWORK EMULATOR" << endl;
//
//    SetConsoleTextAttribute(hConsole, 12); // RED
//
//    cout << "     M1                R1                    R2               M2" << endl;
//    cout << "  _______            _________            _______            _______" << endl;
//    cout << " |       |          |         |          |       |          |       |" << endl;
//    cout << " |       |----------|   R1    |----------|   R2  |----------|       |" << endl;
//    cout << " |       |          |         |          |       |          |       |" << endl;
//    cout << " |_______|          |_________|          |_______|          |_______|" << endl;
//    cout << endl;
//    SetConsoleTextAttribute(hConsole, 7);
//
//    // Simulate network traffic
//    cout << "Simulating network traffic..." << endl;
//    for (int i = 1; i <= 4; ++i)
//    {
//        cout << "Packet " << i << " sent from M1 to M2." << endl;
//        Sleep(1000); // Simulate delay in milliseconds
//    }
//
//    return 0;
//
//}
//
