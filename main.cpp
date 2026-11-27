    #include <iostream>
    #include <string>
    using namespace std;

    class BankAccount{

    private:
        string owner;
        double balance;

    public:
        BankAccount(string owner, double initial_balance){
        this->owner = owner;
        if (initial_balance < 0){
        this->balance = 0.0;
        }
        else{
        this-> balance = initial_balance;
        }
        }

        void deposit(double amount){
        if(amount > 0){
        balance = balance + amount;
        cout << "You have successfully deposited " << amount <<" Pesos" << "\n";
        }
        }

        void withdraw(double amount){
        if (amount > 0 && amount <= balance){
        balance = balance - amount;
            cout << "You have successfully withdrawed " << amount <<" Pesos" << "\n";

        }
        }


        double getBalance() const{

        return balance;
        }









        void printSummary() const{

        cout <<owner <<endl;
        cout << balance <<endl;

        }


    };




    int main()
    {
    BankAccount Bank1("alwyn", 500);
    Bank1.deposit(300);
    Bank1.withdraw(500);
    Bank1.printSummary();

    return 0;
    }
