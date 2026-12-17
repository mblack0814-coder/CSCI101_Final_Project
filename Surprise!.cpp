//Surprise!

#include <iostream>
#include <fstream> //reads files
#include <string> //preserves the block symbols
#include <vector>
using namespace std;

//open file
int main() {
ifstream inputFile;
inputFile.open("ivytech_input.txt");
if (!inputFile.is_open()) {
   cout << "Error: Could not open input.txt. Well, this is awkward." << endl;
   return 1;
}

// Declare variables for one entry's coordinates and symbol.
int x;
int y;
string symbol;

vector<int> xCoordinates;
vector<int> yCoordinates;
vector<string> symbols;

int maxX = 0;
int maxY = 0;

// Reads and strores each complete entry from the input file
while (inputFile >> x >> symbol >> y) {
   xCoordinates.push_back(x);
   yCoordinates.push_back(y);
   symbols.push_back(symbol);

// Update maxX and maxY to determine the size of the grid
   if (x > maxX) {
      maxX = x;
   }

   if (y > maxY) {
      maxY = y;
   }
}

// Create a 2D grid initialized with spaces
int columns = maxX + 1;
int rows = maxY + 1;
vector<vector<string>> grid(rows, vector<string>(columns, " "));//creates a grid of spaces


//places the symbols into the grid based on their coordinates
for (int i = 0; i < symbols.size(); ++i) {
   // Place this entry's symbol in the grid.

grid[yCoordinates[i]][xCoordinates[i]] = symbols[i];
}


//displays the grid
for (int row = rows -1; row >= 0; --row) {
   for (int column = 0; column < columns; ++column) {
      cout << grid[row][column];
   }
   cout << endl;
}

//for funnzies
cout << "Programming is Fun <3" << endl;

   return 0;
}
