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

bool moveLeft(int board[SIZE][SIZE], int& score) {
  bool changed = false;

  for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
    int newRow[SIZE] = { 0 };
    int pos = 0;
    for (int colIndex = 0; colIndex < SIZE; colIndex++) {
      if (board[rowIndex][colIndex] != 0) {
        if (pos > 0 && newRow[pos - 1] == board[rowIndex][colIndex]) {
          newRow[pos - 1] *= 2;
          score += newRow[pos - 1];
          changed = true;
        } else {
          newRow[pos] = board[rowIndex][colIndex];
          pos++;
        }
      }
    }
    for (int colIndex = 0; colIndex < SIZE; colIndex++) {
      board[rowIndex][colIndex] = newRow[colIndex];
      changed = true;
    }
  }
  return changed;
}

bool moveRight(int board[SIZE][SIZE], int& score) {
  bool changed = false;

  for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
    int newRow[SIZE] = { 0 };
    int pos = SIZE - 1;
    for (int colIndex = SIZE - 1; colIndex >= 0; colIndex--) {
      if (board[rowIndex][colIndex] != 0) {
        if (pos < SIZE - 1 && newRow[pos + 1] == board[rowIndex][colIndex]) {
          newRow[pos + 1] *= 2;
          score += newRow[pos + 1];
          changed = true;
        } else {
          newRow[pos] = board[rowIndex][colIndex];
          pos--;
        }
      }
    }
    for (int colIndex = 0; colIndex < SIZE; colIndex++) {
      board[rowIndex][colIndex] = newRow[colIndex];
      changed = true;
    }
  }
  return changed;
}

bool moveUp(int board[SIZE][SIZE], int& score) {
  bool changed = false;

  for (int colIndex = 0; colIndex < SIZE; colIndex++) {
    int newCol[SIZE] = { 0 };
    int pos = 0;
    for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
      if (board[rowIndex][colIndex] != 0) {
        if (pos > 0 && newCol[pos - 1] == board[rowIndex][colIndex]) {
          newCol[pos - 1] *= 2;
          score += newCol[pos - 1];
          changed = true;
        } else {
          newCol[pos] = board[rowIndex][colIndex];
          pos++;
        }
      }
    }
    for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
      board[rowIndex][colIndex] = newCol[rowIndex];
      changed = true;
    }
  }
  return changed;
}

bool moveDown(int board[SIZE][SIZE], int& score) {
  bool changed = false;

  for (int colIndex = 0; colIndex < SIZE; colIndex++) {
    int newCol[SIZE] = { 0 };
    int pos = SIZE - 1;
    for (int rowIndex = SIZE - 1; rowIndex >= 0; rowIndex--) {
      if (board[rowIndex][colIndex] != 0) {
        if (pos < SIZE - 1 && newCol[pos + 1] == board[rowIndex][colIndex]) {
          newCol[pos + 1] *= 2;
          score += newCol[pos + 1];
          changed = true;
        } else {
          newCol[pos] = board[rowIndex][colIndex];
          pos--;
        }
      }
    }
    for (int rowIndex = 0; rowIndex < SIZE; rowIndex++) {
      board[rowIndex][colIndex] = newCol[rowIndex];
      changed = true;
    }
  }
  return changed;
}

void addRandomTile(int board[SIZE][SIZE]) {
  while (true) {
    int rowIndex = rand() % SIZE;
    int colIndex = rand() % SIZE;
    if (board[rowIndex][colIndex] == 0) {
      board[rowIndex][colIndex] = 2;
      break;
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
        bool changed = false;

        if (key == 'a') changed = moveLeft(board, score);
        if (key == 'd') changed = moveRight(board, score);
        if (key == 'w') changed = moveUp(board, score);
        if (key == 's') changed = moveDown(board, score);

        if (changed) {
          addRandomTile(board);
        }
      }
  }
  return 0;
}