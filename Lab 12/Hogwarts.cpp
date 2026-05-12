#include <iostream>
#include <string>

using namespace std;

struct Student 
{
    string name;
    int bravery;
    int loyalty;
    int kindness;
    int intelligence;
    int cunning;
    string favoriteSubject;
    string assignedHouse;

    // Default constructor
    Student() 
    {
        name = "";
        bravery = 0;
        loyalty = 0;
        kindness = 0;
        intelligence = 0;
        cunning = 0;
        favoriteSubject = "";
        assignedHouse = "";
    }

    // Parameterized constructor
    Student(string n, int b, int l, int k, int i, int c, string fs, string ah) 
    {
        name = n;
        bravery = b;
        loyalty = l;
        kindness = k;
        intelligence = i;
        cunning = c;
        favoriteSubject = fs;
        assignedHouse = ah;
    }
};

class HogwartsGraph 
{
public:
    static const int MAX_VERTICES = 10;
    string vertices[MAX_VERTICES];
    int adjacencyMatrix[MAX_VERTICES][MAX_VERTICES] = {0};
    int verticesCount = 0;

    void addEdge(const string& source, const string& destination) 
    {
        int sourceIndex = createandfindvertex(source);
        int destinationIndex = createandfindvertex(destination);
        adjacencyMatrix[sourceIndex][destinationIndex] = 1;
        adjacencyMatrix[destinationIndex][sourceIndex] = 1;
    }

    void sort(Student* students, int numStudents) 
    {
        for (int i = 0; i < numStudents; ++i) 
        {
            if (students[i].assignedHouse.empty()) 
            {
                string startingNode = students[i].name;
                bool visited[MAX_VERTICES] = {false};
                depthfirstsearch(startingNode, visited, students[i]);
            }
        }
    }

    void depthfirstsearch(const string& vertex, bool visited[], Student& student) 
    {
        int vertexIndex = vertexindex(vertex);
        visited[vertexIndex] = true;
        for (int i = 0; i < verticesCount; ++i) 
        {
            if (adjacencyMatrix[vertexIndex][i] == 1 && !visited[i]) 
            {
                depthfirstsearch(vertices[i], visited, student);
            }
        }
        house(student);
    }

    void house(Student& student) 
    {
        if (student.bravery > 7 && student.loyalty > 7) 
        {
            student.assignedHouse = "Gryffindor";
        } 
        else if (student.loyalty > 7 && student.kindness > 7) 
        {
            student.assignedHouse = "Hufflepuff";
        } 
        else if (student.intelligence > 7 && student.cunning > 7) 
        {
            student.assignedHouse = "Ravenclaw";
        } 
        else if (student.cunning > 7) 
        {
            student.assignedHouse = "Slytherin";
        } 
        else 
        {
            favsubject(student);
        }
    }

    void favsubject(Student& student) 
    {
        if (student.favoriteSubject == "Defense Against the Dark Arts") 
        {
            student.assignedHouse = "Gryffindor";
        } 
        else if (student.favoriteSubject == "Herbology") 
        {
            student.assignedHouse = "Hufflepuff";
        } 
        else if (student.favoriteSubject == "Charms") 
        {
            student.assignedHouse = "Ravenclaw";
        } 
        else if (student.favoriteSubject == "Potions") 
        {
            student.assignedHouse = "Slytherin";
        } 
        else 
        {
            student.assignedHouse = "Undetermined";
        }
    }

    int createandfindvertex(const string& name) 
    {
        int index = vertexindex(name);
        if (index == -1) 
        {
            vertices[verticesCount] = name;
            index = verticesCount;
            verticesCount++;
        }
        return index;
    }

    int vertexindex(const string& name) 
    {
        for (int i = 0; i < verticesCount; ++i) 
        {
            if (vertices[i] == name) 
            {
                return i;
            }
        }
        return -1;
    }
};

int main() 
{

    const int NUM_STUDENTS = 6;
    Student students[NUM_STUDENTS] = 
    {
        Student("Harry", 8, 9, 7, 8, 5, "Defense Against the Dark Arts", ""),
        Student("Ron", 8, 8, 6, 7, 4, "Herbology", ""),
        Student("Hermione", 9, 10, 10, 9, 7, "Charms", ""),
        Student("Draco", 6, 7, 8, 5, 9, "Potions", ""),
        Student("Neville", 7, 8, 9, 6, 4, "Herbology", ""),
        Student("Hannah", 7, 9, 8, 6, 5, "Herbology", "")
    };


    HogwartsGraph graph;
    graph.addEdge("Harry", "Ron");
    graph.addEdge("Harry", "Hermione");
    graph.addEdge("Ron", "Hermione");
    graph.addEdge("Draco", "Harry");
    graph.addEdge("Neville", "Hannah");

    graph.sort(students, NUM_STUDENTS);

    cout << "Final House Assignments:"<<endl;
    cout<<endl;
    cout<<"STUDENTS"<<"       "<<"HOUSES"<<endl;
    cout<<endl;

    for (int i = 0; i < NUM_STUDENTS; ++i) 
    {
        cout << students[i].name << "      " << students[i].assignedHouse << endl;
    }

    return 0;
}
