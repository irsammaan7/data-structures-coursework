#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

const int MACHINES = 15;
const int ROUTERS = 5;

void readNetworkDataFromCSV(const string& filename, int machines[MACHINES][ROUTERS]) {
    ifstream file(filename);
    if (file.is_open()) {
        string line;
        int row = 0;
        while (getline(file, line) && row < MACHINES) {
            stringstream ss(line);
            string token;
            int col = 0;
            while (getline(ss, token, ',')) {
                try {
                    if (token != "?" && col < ROUTERS) {
                        machines[row][col] = stoi(token);
                    } else {
                        machines[row][col] = -1; // Set "?" values to -1 or any other appropriate default value
                    }
                } catch (const std::invalid_argument& e) {
                    cerr << "Invalid value in CSV file at row " << row + 1 << ", column " << col + 1 << ": " << token << endl;
                    machines[row][col] = 0; // Assign a default value
                }
                col++;
            }
            row++;
        }
        file.close();
    } else {
        cerr << "Unable to open file: " << filename << endl;
    }
}

int main() {
    int machines[MACHINES][ROUTERS] = {0}; // 2D array to store machines data

    // Read network data from CSV file
    readNetworkDataFromCSV("network.csv", machines);

    // Output the read data
    for (int i = 0; i < MACHINES; ++i) {
        for (int j = 0; j < ROUTERS; ++j) {
            cout << machines[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
