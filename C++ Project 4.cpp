#include <iostream>
#include <string>

int const totalBusSeats = 50;
int userSeats[totalBusSeats];
std::string usernames[totalBusSeats];
int total;

void getUsername()
{
    std::string username = "";

    for (int i = 0; i < totalBusSeats; i++)
    {
        std::cout << "Enter your name: ";
        std::cin >> usernames[i];
        
        return;
    }
}

int getUserSeats()
{
    for (int i = 0; i < totalBusSeats; i++)
    {
        std::cout << "Enter amount of seats you want to reserve: ";
        std::cin >> userSeats[i];
        total += userSeats[i];

        return total;
    }
}

bool checkSeats(int user_amount, int total_amount)
{
    if (user_amount > total_amount)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void displayInterface()
{
    auto seats = getUserSeats();

    if (checkSeats(seats, totalBusSeats))
    {
        std::cout << "Not enough";
    }
    else
    {
        std::cout << "Enough";
    }
}

void displayMenu()
{
    /*
    for (int i = 0; i < total; i++)
    {
        std::cout << userSeats[total];
    }
    */
    std::cout << userSeats[total];
}

int main()
{
    getUsername();
    displayInterface();
    displayMenu();
}

