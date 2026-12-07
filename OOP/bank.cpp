/**
OOP Practice Test – Exercise 1: Bank Account
Difficulty: Medium
 C++


Task: Create a class called bankaccount that represents a bank account.

The class should contain three private data members:
- owner – the name of the account owner (string).
- balance – the current account balance (double).
- account_number – the account number (int).
Requirements
1. Constructor

Create a constructor that receives the owner's name, initial balance and account number.
- Initialize all three variables.
- If the initial balance is negative, set it to 0.
2. print()

Create a method that prints the account information in the following format:
Alice 250.5 12345


Define this method outside the class using ::.

3. deposit(double amount)

Create a method that adds money to the account.
- Only accept positive amounts.
- If the amount is zero or negative, ignore the operation.
4. withdraw(double amount)

Create a method that withdraws money.
- Only withdraw if the amount is positive.
- The withdrawal must not exceed the current balance.
- Otherwise, ignore the operation.
5. has_more_money(const bankaccount &b)

Create a method that compares the current account's balance with another account.
- Return true if the current account has more money.
- Return false otherwise.
Define this method inside the class.
 *
 */

#include<iostream>
using namespace std;

class bankaccount {
   string owner;
   double balance;
   int account_number;

 public:
 bankaccount(const string &ow, double bal, int acc_num) {
    this->owner = ow;
    this->balance = bal;
    if (bal < 0) this->balance = 0;
    this->account_number = acc_num;
 }
 void print();
 void withdraw(double amount) {
    if (amount <= this->balance && amount >0) balance -= amount;
 }
    bool has_more_money(const bankaccount &b) {
     return this->balance > b.balance;
 }
 bool compare_bankaccount(const bankaccount &b) {
    if (this->balance < b.balance) return true;
    return false;
 }
 void deposit(double amount);
};
void bankaccount::deposit(double amount) {
    if (amount > 0) this->balance += amount;
}

void bankaccount::print() {
 cout<<this->owner<< " "<< this->balance<< " " << this->account_number<<endl;
}

int main() {
    bankaccount a("Aleksandrs", 30.1337, 1);
    bankaccount m("Markuss", 15.7, 2);
    cout << a.compare_bankaccount(m)<< endl;
    a.withdraw(10);
    a.print();
}
