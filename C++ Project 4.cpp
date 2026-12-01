#include <iostream>
#include <string>

struct Person
{
public:
    std::string name;
    int chosenSeats;
};

const int size = 50;
int total, index;

Person people[size];
std::string welcome = "Hello, welcome to Speedway Bus Company.";
std::string nameQuestion = "What is your name? ";
std::string seatQuestion = " how many seats would you like to book? (enter 0 to terminate this reservation system): ";
std::string enoughMessage = "There are enough seats available for ";
std::string notEnoughMessage = "There are not enough seats available";
std::string report = "Reports for the day:";
std::string reservationDone = "There are no longer seats available, this session is over";

#pragma region Welcome Display

void displayWelcome(std::ostream& out, std::string& message)
{
    out << std::endl << message << std::endl;

    return;
}

void askName(std::ostream& out, std::string& question)
{
    out << question;

    return;
}

void askSeats(std::ostream& out, std::string& question, std::string customer_name)
{
    std::string greet = "Hello ";

    out << greet << customer_name << question;

    return;
}

#pragma endregion

#pragma region Boolean Display

void displayEnoughSeats(std::ostream& out, std::string& message, int& seat)
{
    out << std::endl << message << seat << std::endl;
}

void displayNotEnoughSeats(std::ostream& out, std::string& message)
{
    out << std::endl << message << std::endl;
}

#pragma endregion

#pragma region Displaying Person Info

void displayName(std::ostream& out)
{
    for (int i = 0; i < index; i++)
    {
        out << "Name: " << people[i].name << std::endl;
    }
}

void displaySeats(std::ostream& out)
{
    for (int i = 0; i < index; i++)
    {
        out << "Seats requested: " << people[i].chosenSeats << std::endl;
    }

}

void displayReports(std::ostream& out, std::string& message)
{
    out << std::endl << message << std::endl;
}

#pragma endregion

#pragma region Retreive Input

std::string getName(std::istream& is, std::string& name)
{
    is >> name;

    return name;
}

int getSeats(std::istream& is, int& name)
{
    is >> name;

    if (name == 0)
    {
        displayReports(std::cout, report);
        displayName(std::cout);
        displaySeats(std::cout);
        exit(0);
    }

    return name;
}

#pragma endregion


bool isSeatFull(int& user_amount, int total_amount)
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

void increaseTotal(int& seat_amount)
{
    total += seat_amount;

    return;
}

void displayInterface()
{
    while (total < size)
    {
        displayWelcome(std::cout, welcome);

        askName(std::cout, nameQuestion);
        auto name = getName(std::cin, people[index].name);

        askSeats(std::cout, seatQuestion, name);
        auto seat = getSeats(std::cin, people[index].chosenSeats);

        increaseTotal(seat);
        ++index;

        if (isSeatFull(total, size))
            displayNotEnoughSeats(std::cout, notEnoughMessage);
        else
            displayEnoughSeats(std::cout, enoughMessage, seat);
    }

    displayNotEnoughSeats(std::cout, reservationDone);
    displayReports(std::cout,report);
    displayName(std::cout);
    displaySeats(std::cout);
}

int main()
{
    displayInterface();
}