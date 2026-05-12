#include <iostream>
#include <windows.h>
using namespace std;


int main() 
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, 10); 
    cout<<"                             NETWORK EMULATOR"<<endl;

    SetConsoleTextAttribute(hConsole, 12); // RED
    
    cout << "     M1                R1                    R2               M2" << endl;
    cout << "  _______            _________            _______            _______" << endl;
    cout << " |       |          |         |          |       |          |       |" << endl;
    cout << " |       |----------|   R1    |----------|   R2  |----------|       |" << endl;
    cout << " |       |          |         |          |       |          |       |" << endl;
    cout << " |_______|          |_________|          |_______|          |_______|" << endl;
    cout<<endl;
    SetConsoleTextAttribute(hConsole, 7);

    // Simulate network traffic
    cout << "Simulating network traffic..." << endl;
    for (int i = 1; i <= 4; ++i) 
    {
        cout << "Packet " << i << " sent from M1 to M2." << endl;
        Sleep(1000); // Simulate delay in milliseconds
    }

    return 0;
}
