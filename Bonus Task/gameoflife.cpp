
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int row = 30;
const int col = 30;

void fill(char grid[row][col]) 
{
    srand(time(0)); 

    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            int num = rand();
            int div = num % 2;
            if (div == 1) 
            {
                grid[i][j] = '*';
            } 
            else 
            {
                grid[i][j] = ' ';
            }
        }
    }
}

void display(char grid[row][col]) 
{
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }
}

int countNeighbors(char grid[row][col], int row, int col) 
{
    int count = 0;
    
    int rowStart, rowEnd, colStart, colEnd;

    // Define the range for row
    if (row == 0) 
    {
        rowStart = 0;
    } 
    else 
    {
        rowStart = row - 1;
    }

    if (row == row - 1) 
    {
        rowEnd = row;
    } 
    else 
    {
        rowEnd = row + 1;
    }

    // Define the range for col
    if (col == 0) 
    {
        colStart = 0;
    } 
    else 
    {
        colStart = col - 1;
    }

    if (col == ::col - 1) 
    {
        colEnd = col;
    } 
    else 
    {
        colEnd = col + 1;
    }

    // Iterate through the defined range
    for (int i = rowStart; i <= rowEnd; ++i) 
    {
        for (int j = colStart; j <= colEnd; ++j) 
        {
            // Exclude the cell itself
            if (!(i == row && j == col) && grid[i][j] == '*') 
            {
                count++;
            }
        }
    }
    return count;
}


// Function to update the grid according to the rules
void updateGrid(char grid[row][col]) 
{
    char newGrid[row][col];
    for (int i = 0; i < row; ++i) 
    {
        for (int j = 0; j < col; ++j) 
        {
            int liveNeighbors = countNeighbors(grid, i, j);
            if (grid[i][j] == '*') 
            {
                if (liveNeighbors < 2 || liveNeighbors > 3) 
                {
                    newGrid[i][j] = ' ';
                } 
                else 
                {
                    newGrid[i][j] = '*';
                }
            } 
            else 
            {
                if (liveNeighbors == 3) 
                {
                    newGrid[i][j] = '*';
                } 
                else 
                {
                    newGrid[i][j] = ' ';
                }
            }
        }
    }
    //storing updated grid into the before made grid
    
    for (int i = 0; i < row; ++i) 
    {
        for (int j = 0; j < col; ++j) 
        {
            grid[i][j] = newGrid[i][j];
        }
    }
}


void runSimulation() 
{
    char grid[row][col];
    fill(grid); 
    cout << "sequence made: "<<endl;
    display(grid); 
    cout<<endl;
    cout << "Press Enter to exit"<<endl;
    cin.get(); //  press Enter key to exit
}



int main() 
{
    runSimulation();
    return 0;
}
