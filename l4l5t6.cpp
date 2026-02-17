#include <iostream>
#include <string>
using namespace std;

class Player {
private:
    string name;
    static int totalPlayers; 
public:
    Player(const string& playerName) : name(playerName) {
        totalPlayers++; 
        cout << name << " joined. Total players: " << totalPlayers << endl;
    }

    ~Player() {
        totalPlayers--; 
        cout << name << " left. Total players: " << totalPlayers << endl;
    }

    
    static void showPlayers() {
        cout << "Total players online: " << totalPlayers << endl;
    }
};
int Player::totalPlayers = 0;

int main() {
    cout << "Outside block " << endl;
    Player::showPlayers(); 

    {
        cout << " Entering block " << endl;
        Player p1("Alice");
        Player p2("Bob");
        Player::showPlayers(); 
        {
            cout << " Inner block" << endl;
            Player p3("Charlie");
            Player::showPlayers();
        } 

        Player::showPlayers();
    } 

    cout << " Outside block aagin" << endl;
    Player::showPlayers(); 

    return 0;
}