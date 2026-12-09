
#include <iostream>
#include <string>
using namespace std;

class Ticket
{
private:
    string date;
    int hour;
    int row;

public:
    void setTicket(string d, int h, int r)
    {
        date = d;
        hour = h;
        row = r;
    }

    string getDate()
    {
        return date;
    }

    int getHour()
    {
        return hour;
    }

    int getRow()
    {
        return row;
    }

    double calculatePrice()
    {
        if (hour >= 10 && hour <= 17)
        {
            return 15 + 1.5 * row;
        }
        else if (hour >= 18 && hour <= 22)
        {
            return 25 + 2 * row;
        }
        else
        {
            return -1;
        }
    }

    void showTicket()
    {
        cout << "\nІнформація про квиток:" << endl;
        cout << "Дата сеансу: " << date << endl;
        cout << "Час сеансу: " << hour << ":00" << endl;
        cout << "Ряд: " << row << endl;

        double price = calculatePrice();

        if (price != -1)
        {
            cout << "Вартість квитка: " << price << " грн" << endl;
        }
        else
        {
            cout << "Для цього часу сеансу ціна не визначена." << endl;
        }
    }
};

int main()
{
    Ticket ticket;

    string date;
    int hour, row;

    cout << "Введіть дату сеансу (ДД.ММ.РРРР): ";
    cin >> date;

    cout << "Введіть годину сеансу (10-22): ";
    cin >> hour;

    cout << "Введіть номер ряду (1-15): ";
    cin >> row;

    if (hour < 10 || hour > 22 || row < 1 || row > 15)
    {
        cout << "Помилка введення даних!" << endl;
        return 0;
    }

    ticket.setTicket(date, hour, row);

    ticket.showTicket();

    return 0;
}
