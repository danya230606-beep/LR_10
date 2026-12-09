#include <iostream>
#include <string>

using namespace std;

class Flight {
public:
    string Name;
    int Numer;
    string Type;
    string Time;

    void input() {
        cout << "Пункт призначення: ";
        cin >> Name;
        cout << "Номер рейсу: ";
        cin >> Numer;
        cout << "Тип літака: ";
        cin >> Type;
        cout << "Час відправлення (наприклад 14:30): ";
        cin >> Time;
    }
};

int main() {
    int n;
    cout << "Введіть кількість рейсів: ";
    cin >> n;

    Flight* FlightSchedule = new Flight[n];

    for (int i = 0; i < n; i++) {
        cout << endl << "Рейс " << i + 1 << ":" << endl;
        FlightSchedule[i].input();
    }

    string destination;
    cout << endl << "Введіть пункт призначення для пошуку: ";
    cin >> destination;

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (FlightSchedule[i].Name == destination) {
            cout << "Рейс №" << FlightSchedule[i].Numer
                 << ", відправлення о " << FlightSchedule[i].Time << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Рейсів до пункту " << destination << " немає" << endl;
    }

    delete[] FlightSchedule;
    return 0;
}
