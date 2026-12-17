#include <iostream>
#include <string>
#include <cstdlib>
#include <windows.h>
using namespace std;

class TicTacToe {
private:
    char board[10] = {'0', '1', '2', '3', '4',
                      '5', '6', '7', '8', '9'};
    int player = 1;

public:
    void display() {
        system("cls");

        cout << "-- Tic Tac Toe -- CSIE@CGU\n";
        cout << "Player 1 (X)  -  Player 2 (O)\n\n";

        for (int i = 1; i <= 9; i += 3) {
            cout << "     ██     ██\n";
            cout << "  " << board[i] << "  ██  "
                 << board[i + 1] << "  ██  "
                 << board[i + 2] << endl;
            cout << "     ██     ██\n";

            if (i < 7)
                cout << "███████████████████\n";
        }

        cout << endl;
    }
    bool checkWin() {
        for (int i = 1; i <= 7; i += 3) {
            if (board[i] == board[i + 1] &&
                board[i + 1] == board[i + 2])
                return true;
        }
        for (int i = 1; i <= 3; i++) {
            if (board[i] == board[i + 3] &&
                board[i + 3] == board[i + 6])
                return true;
        }
        if (board[1] == board[5] && board[5] == board[9])
            return true;

        if (board[3] == board[5] && board[5] == board[7])
            return true;

        return false;
    }
    bool checkDraw() {
        for (int i = 1; i <= 9; i++) {
            if (board[i] != 'X' && board[i] != 'O')
                return false;
        }

        return true;
    }
    void play() {
        string input;
        int position;
        char mark;

        while (true) {
            display();

            cout << "Player " << player
                 << ", 請輸入『1~9』的數字: ";

            if (!getline(cin, input))
                return;
            if (input.length() != 1 ||
                input[0] < '1' || input[0] > '9') {
                cout << "請重新輸入下一步" << endl;
                Sleep(1000);
                continue;
            }

            position = input[0] - '0';
            if (board[position] == 'X' ||
                board[position] == 'O') {
                cout << "請重新輸入下一步" << endl;
                Sleep(1000);
                continue;
            }

            if (player == 1)
                mark = 'X';
            else
                mark = 'O';

            board[position] = mark;

            if (checkWin()) {
                display();
                cout << "==>Player " << player
                     << " win" << endl;
                break;
            }
            if (checkDraw()) {
                display();
                cout << "==>Game draw" << endl;
                break;
            }

            if (player == 1)
                player = 2;
            else
                player = 1;
        }
    }
};

int main() {
    SetConsoleOutputCP(65001);

    TicTacToe game;
    game.play();

    system("pause");
    return 0;
}
