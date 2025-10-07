#include <bits/stdc++.h>
using namespace std;

// problem 5
// void deposit(double &balance, double amount){ if(amount >= 0) balance += amount; }
// bool withdraw(double &balance, double amount){
//     if(amount <= balance){ balance -= amount; return true; }
//     return false;
// }
// void checkBalance(double balance){
//     cout << fixed << setprecision(2) << "Balance: $" << balance << "\n";
// }
// int main(){
//     double balance = 500.0;
//     int option;
//     cout << "Enter options. 1 for deposit, 2 for withdrawal, 3 for checking balance and 4 to terminate\n";
//     do{
//         cin >> option;
//         switch(option){
//             case 1:{ double amt; cin >> amt; deposit(balance, amt); break; }
//             case 2:{ double amt; cin >> amt; if(!withdraw(balance, amt)) cout << "Insufficient Funds\n"; break; }
//             case 3:{ checkBalance(balance); break; }
//         }
//     } while(option != 4);
//     return 0;
// }

// problem 6
// int moviePrice(char choice){
//     switch(choice){
//         case 'A': return 8;
//         case 'B': return 10;
//         case 'C': return 12;
//         default: return 0;
//     }
// }
// int main(){
//     char choice; 
//     int tickets;
//     char cont;
//     do{
//         cin >> choice >> tickets;
//         int p = moviePrice(choice);
//         cout << "Total Cost: $" << (p * tickets) << "\n";
//         cin >> cont;
//     } while(cont == 'y' || cont == 'Y');
//     return 0;
// }

// problem 7
// int fee(int hours){
//     if(hours <= 2) return 0;
//     if(hours <= 5) return (hours - 2) * 2;
//     return 3*2 + (hours - 5) * 5;
// }
// int main(){
//     int h;
//     while(cin >> h){
//         cout << "Fee: $" << fee(h) << "\n";
//     }
//     return 0;
// }

// problem 8
// int itemPrice(int item){
//     switch(item){
//         case 1: return 10;
//         case 2: return 8;
//         case 3: return 5;
//         default: return 0;
//     }
// }
// int main(){
//     cout << "Enter 1 for Pizza, 2 for Burger, 3 for Salad. To continue, at the end enter y.\n";
//     int item, qty;
//     char cont;
//     do{
//         cin >> item >> qty;
//         cout << "Total Bill: $" << (itemPrice(item) * qty) << "\n";
//         cin >> cont;
//     } while(cont == 'y' || cont == 'Y');
//     return 0;
// }

// problem 9
// bool hasUpper(const string& s){ for(char c: s) if(isupper(static_cast<unsigned char>(c))) return true; return false; }
// bool hasLower(const string& s){ for(char c: s) if(islower(static_cast<unsigned char>(c))) return true; return false; }
// bool hasDigit(const string& s){ for(char c: s) if(isdigit(static_cast<unsigned char>(c))) return true; return false; }
// bool hasSpecial(const string& s){
//     for(char c: s) if(c=='!'||c=='@'||c=='#'||c=='$'||c=='%') return true;
//     return false;
// }
// int main(){
//     string pwd;
//     getline(cin, pwd);
//     bool okLen = pwd.size() >= 8;
//     bool up = hasUpper(pwd), lo = hasLower(pwd), dg = hasDigit(pwd), sp = hasSpecial(pwd);
//     if(okLen && up && lo && dg && sp){
//         cout << "Strong Password\n";
//     }else{
//         cout << "Weak Password (Missing";
//         bool first = true;
//         if(!okLen){ cout << (first? " " : ", ") << "min length"; first = false; }
//         if(!up){ cout << (first? " " : ", ") << "uppercase letter"; first = false; }
//         if(!lo){ cout << (first? " " : ", ") << "lowercase letter"; first = false; }
//         if(!dg){ cout << (first? " " : ", ") << "digit"; first = false; }
//         if(!sp){ cout << (first? " " : ", ") << "special symbol"; first = false; }
//         cout << ")\n";
//     }
//     return 0;
// }
