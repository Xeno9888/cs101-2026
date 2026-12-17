
#include <iostream>
using namespace std;

class TicTacToe {
private:
    char board[9];
    char currentPlayer;

public:
    TicTacToe() {
        for (int i = 0; i < 9; i++) {
            board[i] = ' ';
        }
        currentPlayer = 'X';
    }

    void display() {
        cout << "-- Tic Tac Toe -- CSIE@CGU" << endl;
        cout << "Player 1 (X) - Player 2 (O)" << endl;

        for (int i = 0; i < 9; i++) {
            cout << " " << (board[i] == ' ' ? ' ' : board[i]);

            if (i % 3 != 2)
                cout << " | ";
            else if (i != 8)
                cout << endl << "---+---+---" << endl;
        }
        cout << endl;
    }

    bool makeMove(int position) {
        if (position < 1 || position > 9) {
            cout << "輸入錯誤，請輸入 1~9！" << endl;
            return false;
        }

        if (board[position - 1] != ' ') {
            cout << "此位置已經被使用！" << endl;
            return false;
        }

        board[position - 1] = currentPlayer;
        return true;
    }

    bool checkWin() {
        int win[8][3] = {
            {0,1,2}, {3,4,5}, {6,7,8},
            {0,3,6}, {1,4,7}, {2,5,8},
            {0,4,8}, {2,4,6}
        };

        for (int i = 0; i < 8; i++) {
            if (board[win[i][0]] == currentPlayer &&
                board[win[i][1]] == currentPlayer &&
                board[win[i][2]] == currentPlayer) {
                return true;
            }
        }
        return false;
    }

    bool isDraw() {
        for (int i = 0; i < 9; i++) {
            if (board[i] == ' ')
                return false;
        }
        return true;
    }

    void switchPlayer() {
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    void play() {
        int position;

        while (true) {
            display();

            cout << "Player " 
                 << (currentPlayer == 'X' ? "1" : "2")
                 << ", 請輸入 [1~9] 的數字: ";

            cin >> position;

            if (!makeMove(position))
                continue;

            if (checkWin()) {
                display();
                cout << "Player "
                     << (currentPlayer == 'X' ? "1" : "2")
                     << " (" << currentPlayer << ") Wins!" << endl;
                break;
            }

            if (isDraw()) {
                display();
                cout << "Game Draw!" << endl;
                break;
            }

            switchPlayer();
        }
    }
};

int main() {
    TicTacToe game;
    game.play();

    return 0;
}
