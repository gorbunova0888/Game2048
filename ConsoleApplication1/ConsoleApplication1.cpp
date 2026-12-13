#include <iostream>
#include <conio.h>
#include <ctime>
using namespace std;

const int SIZE = 4;

void printBoard(int board[SIZE][SIZE], int score) {
    system("cls");
    for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
      for (int colIndex = 0; colIndex < SIZE; colIndex++) {
        cout << board[rowIndex][colIndex] << "\t";
      }
      cout << "\n";
    }
    cout << "Score: " << score << "\n";
}

void moveLeft(int board[SIZE][SIZE], int& score) {
  for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
    int newRow[SIZE] = { 0 };
    int pos = 0;
    for (int colIndex = 0; colIndex < SIZE; colIndex++) {
      if (board[rowIndex][colIndex] != 0) {
        if (pos > 0 && newRow[pos - 1] == board[rowIndex][colIndex]) {
          newRow[pos - 1] *= 2;
          score += newRow[pos - 1];
        } else {
          newRow[pos] = board[rowIndex][colIndex];
          pos++;
        }
      }
    }
    for (int colIndex = 0; colIndex < SIZE; colIndex++) {
      board[rowIndex][colIndex] = newRow[colIndex];
    }
  }
}

int main() {
  int board[SIZE][SIZE] = { 0 };
  board[0][0] = 2;
  board[0][1] = 2;
  int score = 0;

  while (true) {
    printBoard(board, score);

    if (_kbhit()) {
      char key = _getch();
      if (key == 'a') {
        moveLeft(board, score);
      }
    }
  }
  return 0;
}