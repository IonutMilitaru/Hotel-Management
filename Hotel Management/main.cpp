#include <iostream>
using namespace std;

int main(){
    int quant;
    int choice;
    // quantity of items
    int Qrooms, Qpasta, Qburger, Qnoodles, Qshake, Qchicken;
    // sold items
    int Srooms=0, Spasta=0, Sburger=0, Snoodles=0, Sshake=0, Schicken=0;
    // total price of items
    int Total_rooms=0, Total_pasta=0, Total_burger=0, Total_noodles=0, Total_shake=0, Total_chicken=0;

    cout << "\n\t Quantity of items we have:";
    cout << "\n Rooms available: ";
    cin >> Qrooms;
    cout << "\nQuantity of pasta: ";
    cin >> Qpasta;
    cout << "\nQuantity of burger: ";
    cin >> Qburger;
    cout << "\nQuantity of noodles: ";
    cin >> Qnoodles;
    cout << "\nQuantity of shake: ";
    cin >> Qshake;
    cout << "\nQuantity of chicken-roll: ";
    cin >> Qchicken;

    cout << "\n\t\t\t Please select from the menu options:" << endl;
    cout << "\n1. Rooms" << endl;
    cout << "2. Pasta" << endl;
    cout << "3. Burger" << endl;
    cout << "4. Noodles" << endl;
    cout << "5. Shake" << endl;
    cout << "6. Chicken-roll" << endl;
    cout << "\n7. Information regarding sales and collection" << endl;
    cout << "\n8. Exit" << endl;

    cout << "\n Please enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            cout<<"\n Enter the number of rooms you want:";
            cin >> quant;
            if(Qrooms - Srooms >= quant){
                Srooms = Srooms + quant;
                Total_rooms = Total_rooms + quant * 1200;
                cout << "\n\t\t" << quant << "room(s) have been booked for you." << endl;
            }
            else{
                cout << "\n\t Only " << Qrooms - Srooms << " rooms are available in hotel";
            }
            break;
        case 2:
            cout<<"\n Enter the quantity of pasta you want:";
            cin >> quant;
            if(Qpasta - Spasta >= quant){
                Spasta = Spasta + quant;
                Total_pasta = Total_pasta + quant * 250;
                cout << "\n\t\t" << quant << " pasta(s) have been ordered." << endl;
            }
            else{
                cout << "\n\t Only " << Qpasta - Spasta << " pasta(s) are available in hotel";
            }
            break;
        case 3:
            cout<<"\n Enter the quantity of burger you want:";
            cin >> quant;
            if(Qburger - Sburger >= quant){
                Sburger = Sburger + quant;
                Total_burger = Total_burger + quant * 120;
                cout << "\n\t\t" << quant << " burger(s) have been ordered." << endl;
            }
            else{
                cout << "\n\t Only " << Qburger - Sburger << " burger(s) are available in hotel";
            }
            break;
        case 4: 
            cout<<"\n Enter the quantity of noodles you want:";
            cin >> quant;
            if(Qnoodles - Snoodles >= quant){
                Snoodles = Snoodles + quant;
                Total_noodles = Total_noodles + quant * 140;
                cout << "\n\t\t" << quant << " noodles(s) have been ordered." << endl;
            }
            else{
                cout << "\n\t Only " << Qnoodles - Snoodles << " noodles(s) are available in hotel";
            }
            break;
        case 5:
            cout<<"\n Enter the quantity of shake you want:";
            cin >> quant;
            if(Qshake - Sshake >= quant){
                Sshake = Sshake + quant;
                Total_shake = Total_shake + quant * 120;
                cout << "\n\t\t" << quant << " shake(s) have been ordered." << endl;
            }
            else{
                cout << "\n\t Only " << Qshake - Sshake << " shake(s) are available in hotel";
            }
            break;
        case 6:
            cout<<"\n Enter the quantity of chicken-roll you want:";
            cin >> quant;
            if(Qchicken - Schicken >= quant){
                Schicken = Schicken + quant;
                Total_chicken = Total_chicken + quant * 150;
                cout << "\n\t\t" << quant << " chicken-roll(s) have been ordered." << endl;
            }
            else{
                cout << "\n\t Only " << Qchicken - Schicken << " chicken-roll(s) are available in hotel";
            }
            break;
        case 7:
            cout << "\n\t\t\t Details of sales and collection:" << endl;
            cout << "\n Number of rooms we had: " << Qrooms << endl;
            cout << " Number of rooms we gave for rent: " << Srooms << endl;
            cout << " Remaining rooms: " << Qrooms - Srooms << endl;
            cout << " Total rooms collection for the day: " << Total_rooms << endl;
            cout << "\n Number of pasta we had: " << Qpasta << endl;
            cout << " Number of pasta we sold: " << Spasta << endl;
            cout << " Remaining pasta: " << Qpasta - Spasta << endl;
            cout << " Total pasta collection for the day: " << Total_pasta << endl;
            cout << "\n Number of burger we had: " << Qburger << endl;
            cout << " Number of burger we sold: " << Sburger << endl;
    }
}