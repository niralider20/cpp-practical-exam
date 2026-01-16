#include <iostream>
#include <string>
using namespace std;

class Movie {
public:
    string title;
    string genre;
    int releasedYear;

    Movie(string t, string g, int y) {
        title = t;
        genre = g;
        releasedYear = y;
    }

    void display() {
        cout << "Title: " << title << endl;
        cout << "Genre: " << genre << endl;
        cout << "Release Year: " << releasedYear << endl;
    }
};

int main() {
    Movie m1("Inception", "Sci-Fi", 2010);
    m1.display();

    cin.get();
    return 0;
}
