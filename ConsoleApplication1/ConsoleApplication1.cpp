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

void moveRight(int board[SIZE][SIZE], int& score) {
  for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
    int newRow[SIZE] = { 0 };
    int pos = SIZE - 1;
    for (int colIndex = SIZE - 1; colIndex >= 0; colIndex--) {
      if (board[rowIndex][colIndex] != 0) {
        if (pos < SIZE - 1 && newRow[pos + 1] == board[rowIndex][colIndex]) {
          newRow[pos + 1] *= 2;
          score += newRow[pos + 1];
        } else {
          newRow[pos] = board[rowIndex][colIndex];
          pos--;
        }
      }
    }
    for (int colIndex = 0; colIndex < SIZE; colIndex++) {
      board[rowIndex][colIndex] = newRow[colIndex];
    }
  }
}

void moveUp(int board[SIZE][SIZE], int& score) {
  for (int colIndex = 0; colIndex < SIZE; colIndex++) {
    int newCol[SIZE] = { 0 };
    int pos = 0;
    for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
      if (board[rowIndex][colIndex] != 0) {
        if (pos > 0 && newCol[pos - 1] == board[rowIndex][colIndex]) {
          newCol[pos - 1] *= 2;
          score += newCol[pos - 1];
        } else {
          newCol[pos] = board[rowIndex][colIndex];
          pos++;
        }
      }
    }
    for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
      board[rowIndex][colIndex] = newCol[rowIndex];
    }
  }
}

void moveDown(int board[SIZE][SIZE], int& score) {
  for (int colIndex = 0; colIndex < SIZE; colIndex++) {
    int newCol[SIZE] = { 0 };
    int pos = SIZE - 1;
    for (int rowIndex = SIZE - 1; rowIndex >= 0; rowIndex--) {
      if (board[rowIndex][colIndex] != 0) {
        if (pos < SIZE - 1 && newCol[pos + 1] == board[rowIndex][colIndex]) {
          newCol[pos + 1] *= 2;
          score += newCol[pos + 1];
        } else {
          newCol[pos] = board[rowIndex][colIndex];
          pos--;
        }
      }
    }
    for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
      board[rowIndex][colIndex] = newCol[rowIndex];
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
      if (key == 'a') moveLeft(board, score);
      if (key == 'd') moveRight(board, score);
      if (key == 'w') moveUp(board, score);
      if (key == 's') moveDown(board, score);
    }

  }
  return 0;
}