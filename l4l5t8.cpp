#include <iostream>
#include <string>
using namespace std;

class Weapon {
private:
    string weaponName;
    int damage;

public:
    Weapon() : weaponName(""), damage(0) {}
    Weapon(string w, int d) : weaponName(w), damage(d) {}

    void showWeapon() const {
        cout << "Weapon: " << weaponName << ", Damage: " << damage << endl;
    }
};

class Player {
private:
    string playerName;
    int health;
    Weapon weapon;

public:
    static int activePlayers;

    Player() : playerName(""), health(100), weapon() {
        activePlayers++;
    }

    Player(string name, int h, string wName, int dmg)
        : playerName(name), health(h), weapon(wName, dmg) {
        activePlayers++;
    }

    void showStatus() const {
        cout << "Player: " << playerName << endl;
        cout << "Health: " << health << endl;
        weapon.showWeapon();
        cout << endl;
    }

    ~Player() {
        activePlayers--;
    }
};

int Player::activePlayers = 0;

int main() {
    int n;
    cout << "Enter number of players: ";
    cin >> n;

    Player* players = new Player[n];

    for (int i = 0; i < n; i++) {
        string pname, wname;
        int health, damage;

        cout << "Player " << i + 1 << " name: ";
        cin >> pname;

        cout << "Health: ";
        cin >> health;

        cout << "Weapon name: ";
        cin >> wname;

        cout << "Weapon damage: ";
        cin >> damage;

        players[i] = Player(pname, health, wname, damage);
    }

    cout << endl;

    for (int i = 0; i < n; i++) {
        players[i].showStatus();
    }

    cout << "Active Players: " << Player::activePlayers << endl;

    delete[] players;
    return 0;
}
