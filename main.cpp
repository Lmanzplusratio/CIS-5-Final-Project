// CIS 5 Final Project - Bank App
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name: Isaiah Salvatierra
//
// Write your program in this file. Your program must use variables,
// if/else, a loop, functions, at least one array, a pointer, a
// reference, std::string, a struct, iostream, iomanip (including setw),
// and one additional library from Week 15: fstream, cctype, or rand.
// Classes, the vector container, and images are not allowed.

#include <iostream>
#include <string>
#include <iomanip> 
#include<ctime> 
#include <cstdlib> 

using std::cin;
using std::cout;
using std::endl;
using std::string;

struct Account{string name; int balance;}; // This is our structure, the blueprint we are going to use

void printMenu() { // This is just a print function this is going to be needed because it needs to always be displayed as the front menu, so putting it into this function helps fasttrack our constant usage of it by just calling it
  cout << "1) Balance 2) Recent Transactions 3) Quit" << endl;
  cout << "Choice: ";
 }

void printTransaction(int history[], int n, Account& a) { // This is the function running the randomized numbers for the account balance when history option is selected
  for (int i = 0; i < n; ++i) {
      a.balance += history[i];
    }
   }

void printHistory(const int* history, int n) { // Another void function who job here is to show the last transactions but using the fomratting methods we learned in week 15
  cout << "Last transactions:" << endl;
  for (int i = 0; i < n; ++i)
   {
    cout << std::setw(4)  << i + 1 << std::setw(8) << history[i] << endl; // This is the actual usage of the new library we got. This helps with the formatting. 
   }
  }



int main() {
  int N = 5;
  int history[N];
  Account a = {"Checking", 1000}; // This is what you are you have as a balance
  int choice = 0;

  srand(static_cast<unsigned>(time(nullptr))); // Boiler plate we have used before for the random number in other projects. Referenced from there
  for (int i = 0; i < N; ++i) {
    history[i] = rand() % 100;
   } 
  printTransaction(history, N, a); // Calling the function in main
  
  do // We do a do-while loop because of the interactive style app we are going for. We ask first and have to keep looping until one of these options are met. 
  {
    printMenu();
    cin >> choice;
    if (choice == 1) {
      cout << "Balance: " << a.balance << endl;
    } else if (choice == 2) {
      printHistory(history, N);
    }
  } while (choice != 3);
    cout << "Thank you for banking with Capital Two. Goodbye!" << endl; 

  return 0;
}
