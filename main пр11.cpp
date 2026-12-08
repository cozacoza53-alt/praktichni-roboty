#include <iostream>
#include <string>
using namespace std;

class MovieLibrary{
private:
    string  title;
     string genre;
     string  director;
     int duration ;
    
public: 
    MovieLibrary (string t, string g, string d, int dur){
        title = t;
        genre = g;
        director = d;
        duration = dur;
    }
    
    MovieLibrary() {
    title = "";
    genre = "";
    director = "";
    duration = 0;
    }
    
    ~MovieLibrary() {
        cout << "Об'єкт MovieLibrary знищено" << endl;
    }
    
    void setTitle(string t) {
        title = t;
    }
    void setGenre(string g) {
        genre = g;
    }
    void setDirector(string d) {
        director = d;
    }
    void setDuration(int dur) {
        duration = dur;
    }
    
    string getTitle() {
        return title;
    }
    string getGenre() {
        return genre;
    }
    string getDirector() {
        return director;
    }
    int getDuration() {
        return duration;
    }
    
    void display(){
        cout << "Назва: " << title <<endl;
         cout << "Жанр: " << genre <<endl;
          cout << "Режисер: " << director <<endl;
           cout << "Тривалість: " << duration <<endl;
    }
    
};

class Player{
    private:
    MovieLibrary movies[5];
    int a;
    
    public:
    Player() {
        a = 0;
    }
    
    void addMovie(MovieLibrary movie){
        if (a < 5) {
            movies[a] = movie;
            a++;
        }
    }
    
    void showMovies() {
        for (int i = 0; i < a; i++) {
            movies[i].display();
            cout << "---------" <<endl;
        }
    }
    
    void searchByTitle(string name) {
        for (int i = 0; i < a; i++) {
            if (movies[i].getTitle() == name) {
                movies[i].display();
            }
        }
    }
    
    void searchByGenre(string genre) {
    for (int i = 0; i < a; i++) {
        if (movies[i].getGenre() == genre) {
            movies[i].display();
            }
        }
    }
    
    void searchByDirector(string director) {
    for (int i = 0; i < a; i++) {
        if (movies[i].getDirector() == director) {
            movies[i].display();
            }
        }
    } 
    
    void searchByDuration(int duration) {
    for (int i = 0; i < a; i++) {
        if (movies[i].getDuration() == duration) {
            movies[i].display();
            }
        }
    }
    
    ~Player() {
    cout << "Об'єкт Player знищено" << endl;
    }
};


int main(){
    MovieLibrary film1("Avatar", "Fantastic", "Cameron", 162);
    MovieLibrary film2("Titanic", "Drama", "Cameron", 195);
    MovieLibrary film3("Interstellar", "Fantastic", "Nolan", 169);

    Player s;

    s.addMovie(film1);
    s.addMovie(film2);
    s.addMovie(film3);

    cout << "Усі фільми:" << endl;
    s.showMovies();

    return 0;
}
