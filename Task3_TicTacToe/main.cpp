#include <iostream>
#include <vector>
#include <string>

using namespace std;

void displayBoard(const vector<char>& board) {
    cout << "\n";
    for (int i = 0; i < 9; i++) {
        cout << " " << board[i] << " ";
        if ((i + 1) % 3 == 0) {
            cout << "\n";
            if (i < 6) cout << "---+---+---\n";
        } else {
            cout << "|";
        }
    }
    cout << "\n";
}

bool checkWin(const vector<char>& board, char player) {
    const int winPatterns[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // rows
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // columns
        {0, 4, 8}, {2, 4, 6}             // diagonals
    };

    for (auto& pattern : winPatterns) {
        if (board[pattern[0]] == player &&
            board[pattern[1]] == player &&
            board[pattern[2]] == player) {
            return true;
        }
    }
    return false;
}

bool checkDraw(const vector<char>& board) {
    for (char cell : board) {
        if (cell == ' ') return false;
    }
    return true;
}

void playGame() {
    vector<char> board(9, ' ');
    char currentPlayer = 'X';
    bool gameOver = false;

    while (!gameOver) {
        displayBoard(board);
        int move;

        cout << "Player " << currentPlayer << ", enter your move (1-9): ";
        while (!(cin >> move) || move < 1 || move > 9 || board[move - 1] != ' ') {
            cout << "Invalid move. Try again: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }

        board[move - 1] = currentPlayer;

        if (checkWin(board, currentPlayer)) {
            displayBoard(board);
            cout << "Player " << currentPlayer << " wins!\n";
            gameOver = true;
        } else if (checkDraw(board)) {
            displayBoard(board);
            cout << "It's a draw!\n";
            gameOver = true;
        } else {
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }
}

int main() {
    cout << "=== Tic-Tac-Toe Game ===\n";

    bool playAgain = true;
    while (playAgain) {
        playGame();
        cout << "Play again? (y/n): ";
        string choice;
        cin >> choice;
        playAgain = (choice == "y" || choice == "Y");
    }

    cout << "Thanks for playing!\n";
    return 0;
}