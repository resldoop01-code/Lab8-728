#include <iostream>
#include <string>

using namespace std;

int main(){
    
    string user;
    string movie;
    string date;
    string sweet_sentence;
    
    int student_id;
    int gear;
    
    cout << "Fahsai: Sawadee ka...Can you tell me your name?" << '\n';
    cout << "?????: ";
    getline(cin, user); 
    
    cout << "Fahsai: Wow!!! " << user << " is a really cool name." << '\n';
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?" << '\n';
    cout << user << ": ";
    cin >> student_id;
    cin.ignore();
    
    gear = (student_id/10000000)-12;
    
    cout << "Fahsai: I think you may be GEAR " << gear << ". " << "I have a free movie ticket for you." << '\n';
    cout << "Fahsai: Let's go to the cinema together!!!" << '\n';
    cout << "Fahsai: What movie do you want to watch?" << '\n';
    cout << user << ": ";
    getline(cin, movie); 
    
    
    cout << "Fahsai: So....which day are you free to go with me?" << '\n';
    cout << user << ": ";
    getline(cin, date); 
    
    cout << "Fahsai: " << date << "....that is OK!!! I'm looking forward to watching " << movie << " with you." << '\n';
    cout << user << ": ";
    getline(cin, sweet_sentence); 
    
    cout << "Fahsai: 555+ see you " << date << ". " << "Bye Bye " << '\\' << "(^ ^)/";
    
    
    return 0;
}