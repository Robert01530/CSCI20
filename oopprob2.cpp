#include <iostream>
using namespace std;

class Player {
private:
    int health = 100;
    int level = 1;
    int points = 0;

public:
    void earnPoints(int amount) {
        points += amount;
    }

    void showStats() {
        cout << "Health: " << health << endl;
        cout << "Level: " << level << endl;
        cout << "Points: " << points << endl;
    }
};

class RankedPlayer : public Player {
private:
    int wins = 0;

public:
    void winMatch() {
        wins++;
        earnPoints(100);

        cout << "Match won!" << endl;
        cout << "Total wins: " << wins << endl;
        showStats();
    }
};

int main() {
    RankedPlayer player;
    player.winMatch();

    return 0;
}
