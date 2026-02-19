#include<iostream>
#include<string>
using namespace std;

class Weapon {
public:
    string weaponName;
    int damage;
};

class Player {
public:
    string playerName;
    int health;
    Weapon weapon;
    static int activePlayers;

    Player(string pName, int hp, string wName, int dmg) {
        playerName = pName;
        health = hp;
        weapon.weaponName = wName;
        weapon.damage = dmg;
        activePlayers++;
    }
    ~Player() {
        activePlayers--;
    }
    void showStatus() const {
        cout << "Player: " << playerName << ", Health: " << health << endl;
        cout << "Weapon: " << weapon.weaponName << ", Damage: " << weapon.damage << endl;
    }
};

int Player::activePlayers = 0;

int main() {
    Player players[3] = {
        {"Alice", 100, "Sword", 50},
        {"Bob", 80, "Bow", 35},
        {"Charlie", 90, "Axe", 60}
    };

    for (int i = 0; i < 3; i++) {
        players[i].showStatus();
        cout << endl;
    }
    cout << "Active Players: " << Player::activePlayers << endl;
    return 0;
}
