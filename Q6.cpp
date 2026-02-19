#include<iostream>
#include<string>
using namespace std;

class Player {
public:
    string name;
    static int totalPlayers;

    Player(string n) {
        name = n;
        totalPlayers++;
    }
    ~Player() {
        totalPlayers--;
    }
    static void showPlayers() {
        cout << "Total Players Online: " << totalPlayers << endl;
    }
};

int Player::totalPlayers = 0;

int main() {
    Player::showPlayers();
    {
        Player p1("Alice");
        Player p2("Bob");
        Player p3("Charlie");
        Player::showPlayers();
    }
    Player::showPlayers();
    return 0;
}
