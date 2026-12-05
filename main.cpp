#include <iostream>
#include <string>
#include <fstream>
using namespace std;
const int CAPACITY=100; // Number of titles the store can have, doesn't define the quantity of the store but the quanity of titles the store can have
const int tag_cap=6; //how many tags each comic can have
int comic_count=0; // comic counter, ie how many comic titles the store currently holds, the index will be comic_count-1
struct Comic{
    string title;
    string author;
    int price;
    string tags[tag_cap];
    int quantity;
    int tag_count=0;
};
//Fuck Haider
// load comic function
//save comic function
//search and sort
// search by author or by tag
//  purchase and checkout

void add_comics(Comic comic[], int additions);
void view_comics(Comic comic[], int comic_count);
void modify_comics(Comic comic[], int comic_number);
void remove_comics(Comic comic[], int comic_number);
int main(){
    int additions;
    int comic_number; //comic number is what the user will see for comic numbering ie index-1
    Comic comic[CAPACITY];
    cout<<"Enter the number of comics you want to add: "; // belongs to Add comics menu
    cin>>additions;
    cin.ignore(); 
    add_comics(comic, additions);
    view_comics(comic, comic_count);
}
void add_comics(Comic comic[], int additions) {
    for (int i = 0; i < additions; i++) {
        if (comic_count >= CAPACITY) {
            cout << "Store is full: " << CAPACITY << ").\n";
            break; //exit if store capacity is reached
        }

        cout << "Enter title of comic " << comic_count + 1 << " (or press Enter to go back to the main menu): ";
        getline(cin, comic[comic_count].title);

        if (comic[comic_count].title.empty()) {
            cout << "Returining to the main menu.\n";
            break; // Do NOT increment comic_count
        }

        comic_count++;
    }
}
void view_comics(Comic comic[], int comic_count){

        for (int i=0;i<comic_count;i++){
            cout<<i+1<<"."<<comic[i].title<<endl; //need formatting and other properties to be printed
    }

}
void modify_comics(Comic comic[], int comic_number){
        string temp_title;
        cout << "Enter title of comic " << comic_number << " (or press Enter to keep it unchanged): ";
        getline(cin, temp_title);
        if (!(temp_title.empty())) { // checks wether user didn't enter anything if so then keeping the original
            comic[comic_number-1].title=temp_title;  
        }
}
void remove_comics(Comic comic[], int comic_number) {
    if (comic_number < 1 or comic_number > comic_count) {
        cout << "Invalid comic number.\n"; //goes back to the menu
        return;
    }

    for (int i = comic_number-1; i < comic_count - 1; i++) { //shifts the array
        comic[i] = comic[i + 1];
    }

    comic_count--;
    cout << "Comic removed.\n";
}