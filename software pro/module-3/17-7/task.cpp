//task to calculate bike price using virtual function

#include <iostream>
using namespace std;

class Bike {
public:
    string vehicleno, Rcbookno, condition, insurance, company;
    int year;
    virtual int calculateprice() {
        // Base class can provide a default or abstract implementation
        return 0;
    }
    virtual ~Bike() {}
};

class SecondHandBike : public Bike {
public:
    int calculateprice() override {
        int price = 80000;
        if (condition == "Good")
            price -= 5000;
        else if (condition == "Medium")
            price -= 15000;
        else if (condition == "Poor")
            price -= 25000;

        if (insurance == "Expired")
            price -= 5000;

        int age = 2025 - year;
        price -= age * 2000;
        return price;
    }
};

int main()
{
    int n;
    cout << "\n Enter the Number of Bike : " << endl;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        Bike* bike = new SecondHandBike();
        cout << "\n Enter Vehicle No : ";
        cin >> bike->vehicleno;

        cout << "\n Enter Rcbook No : ";
        cin >> bike->Rcbookno;

        cout << "\n Enter Model Year : ";
        cin >> bike->year;

        cout << "\n Enter Condition (Good,Medium,Poor) : ";
        cin >> bike->condition;

        cout << "\n Enter insurance Status (Running , Expried) : ";
        cin >> bike->insurance;

        cout << "\n Enter Company Name : ";
        cin >> bike->company;

        int price = bike->calculateprice();

        cout << "\n-----------Bike Details----------------";
        cout << "\n Vehicle No: " << bike->vehicleno;
        cout << "\n RcBook No: " << bike->Rcbookno;
        cout << "\n Model Year: " << bike->year;
        cout << "\n Condition: " << bike->condition;
        cout << "\n Insurance status: " << bike->insurance;
        cout << "\n Company Name: " << bike->company;
        cout << "\nEstimated Price: Rs. " << price << "\n";

        delete bike;
    }
    return 0;
}