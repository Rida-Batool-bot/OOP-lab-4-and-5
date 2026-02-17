#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;   
    double price;  

public:
    Book() : title(""), price(0) {};// defaul consurcor assigning values so we don ge garbage

    Book(string t, double p) : title(t), price(p) {}// para constuctor

    void display() const {
        cout << "Title: \"" << title << "\", Price: $" << price << endl;
    }
    void setTitle( string t){
        title= t;

    }
    void setPrice(int p){
        price = p;
    }
    string getTittle()const{// this has to be strinf bec it is retuning string
        return title;
    }
    int getPrice()const{// this has to not be void bec it returns something
        return price;
    }
};

int main() {
    string tt;
    int pp;
    Book books[5]; // array of object

    cout<< "enter books titles"<<endl;
    //storing titles
    for (int i = 0 ; i<5;i++){
        cout << "book " << i+1<< ":"<<endl;
        cin>> tt;
        books[i].setTitle(tt);
        // cin >> books[i].setTitle(tt) ; this is wrnf u cant dirrectly do this... u need to store it in tt 
         cout << "price" << i+1<< ":"<<endl;
            cin >> pp;
           books[i].setPrice(pp) ;// same here
    }        


    for (int i = 0; i < 5; ++i) {
        books[i].display();
    }

    return 0;
}