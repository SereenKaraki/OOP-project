#include <iostream>
#include <string>
#include "Money.h"
#include "MenuItem.h"
#include "MainDish.h"
#include "Drink.h"
#include "Dessert.h"
#include "Rating.h"
#include "Waiter.h"
#include "Table.h"
#include "Menu.h"
#include "Restaurant.h"
#include "NightReport.h"
#include "Paying.h"
using namespace std;

int MenuItem::nextCode = 101;
int MenuItem::liveCount = 0;

int main(){
    cout << "1) Inspect the static item counters" << endl;
    cout << "Live menu items: " << MenuItem::getLiveCount() << " | Next code: " << MenuItem::getNextCode() << endl;
    cout << "--------------------------" << endl;


    cout << "2) Use Money" << endl;
    Money obj1(2, 500);
    Money obj2(1, 250);

    obj1.printMoney();
    cout << " + ";
    obj2.printMoney();
    cout << " = ";
    obj1.Addition(obj2).printMoney();
    cout << endl;

    obj1.printMoney();
    cout << " - ";
    obj2.printMoney();
    cout << " = ";
    obj1.Subtraction(obj2).printMoney();
    cout << endl;

    obj1.printMoney();
    cout << " x 3 = ";
    obj1.Multiplication(3).printMoney();
    cout << endl;

    obj1.printMoney();
    cout << " / 3 = ";
    obj1.Division(3).printMoney();
    cout << endl;

    if (obj2.compareTo(obj1) == -1){
        obj2.printMoney();
        cout << " < ";
        obj1.printMoney();
        cout << ": yes" << endl;
    }

    Money obj4(1, 0);
    Money share_arr[3] = {};

    if (splitBill(obj4, 3, share_arr, 3)){
        cout << "Split ";
        obj4.printMoney();
        cout << " among 3: ";

        for (int i = 0; i < 3; i++)
        {
            share_arr[i].printMoney();

            if (i != 2)
                cout << ", ";
        }
        cout << endl;
    }

    cout << "Shares total exactly " << obj4.getFils() << " fils." << endl;
    cout << "--------------------------" << endl;


    cout << "3) Open the restaurant" << endl;
    int menu_capacity;

    cout << "Enter a menu capacity (1-50; try 4): ";
    cin >> menu_capacity;
    cout << "Capacity selected: " << menu_capacity << endl;
    {
        Money mansaf_price(9, 500);
        MainDish Mansaf(mansaf_price, 12, "Mansaf", "lamb, rice and jameed", 1, 25);

        Money minttea_price(1, 500);
        Drink MintTea(minttea_price, 8, "Mint tea", "Fresh mint", 'l', "hot");

        Money baklava_price(2, 0);
        Dessert Baklava(baklava_price, 9, "Baklava", " Layered pastry", true);

        MenuItem unnamed_obj;
        Restaurant rest(menu_capacity, Mansaf.getItemCode());
        cout << "--------------------------" << endl;


        cout << "4) Set up a menu item" << endl;

        Money price(0, 750);
        unnamed_obj.setName("Bread").setDescription("Appetizer before the main meal").setPrice(price).setPortions(4);
        cout << "Bread stock: " << unnamed_obj.getItemStock();
        unnamed_obj.addPortions();

        cout << " -> " << unnamed_obj.getItemStock();
        unnamed_obj.addPortions(3);

        cout << " -> " << unnamed_obj.getItemStock() << endl;
        Money minus_price(0, -750);
        unnamed_obj.setPrice(minus_price);

        cout << "bread still costs ";
        unnamed_obj.getPrice().printMoney();
        cout << endl;
        cout << "--------------------------" << endl;


        cout << "5) Copy an item and change the original" << endl;

        unnamed_obj.setName("Taboon bread");
        unnamed_obj.setDescription("Warm flatbread served sliced");

        {
            MenuItem breadCopy(unnamed_obj);

            breadCopy.setName("Taboon bread");
            breadCopy.setDescription("Warm flatbread");
            cout << "Original #" << unnamed_obj.getItemCode() << ": " << unnamed_obj.getDescription() << endl;
            cout << "Copy #" << breadCopy.getItemCode() << ": " << breadCopy.getDescription() << endl;
        }

        cout << "Live items after destroying the copy: " << MenuItem::getLiveCount() << endl;

        cout << "The original survived: #" << unnamed_obj.getItemCode() << " " << unnamed_obj.getName() << endl;
        cout << "--------------------------" << endl;


        cout << "6) House special and const item" << endl;
        const MenuItem& HouseSpecial = Mansaf;
        cout << "House special: " << HouseSpecial.getName() << " | portions available: " << HouseSpecial.getItemStock() << " | selection stays fixed" << endl;
        cout << "Price for two plates: ";
        Mansaf.calcPrice(2).printMoney();
        cout << endl;

        Money water_price(0, 500);
        {
            const MenuItem water(water_price, 10, "Water", "Bottled still water");
            cout << "Read-only item: #" << water.getItemCode() << " " << water.getName() << " | ";
            water.getPrice().printMoney();
            cout << " base | stock " << water.getItemStock() << " | " << water.getDescription() << endl;
        }
        cout << "--------------------------" << endl;


        cout << "7) Display the three item types and price rules" << endl;
        Mansaf.printDetails();
        MintTea.printDetails();
        Baklava.printDetails();

        cout << "Direct call: 1 large Mint tea  ";
        cout << "(base ";
        minttea_price.printMoney();
        MintTea.calcPrice(1).printMoney();
        cout << endl;

        cout << "Direct call: 3 Baklava  ";
        Baklava.calcPrice(3).printMoney();
        cout << endl;
        cout << "--------------------------" << endl;


        cout << "8) Record ratings" << endl;
        const int id_ = 17;
        Waiter waiter(id_, "Sereen");
        cout << "Waiter #17 before ratings: ";
        waiter.printRatingSummary();
        Baklava.addRating(5);

        waiter.addRating(4);

        Mansaf.addRating(6);
        Mansaf.addRating(4);
        Mansaf.addRating(5);
        cout << "Mansaf: ";
        Mansaf.printRatingSummary();

        cout << "Baklava: ";
        Baklava.printRatingSummary();

        cout << "Waiter #17: ";
        waiter.printRatingSummary();
        cout << "--------------------------" << endl;

        cout << "9) Fill and copy the menu" << endl;
        rest.addMenuItem(Mansaf);
        rest.addMenuItem(MintTea);
        rest.addMenuItem(Baklava);
        rest.addMenuItem(unnamed_obj);
        if (!rest.addMenuItem(Mansaf))
            cout << "Duplicate item code refused." << endl;
        {
            Money extra_price(1, 0);
            MenuItem extra(extra_price, 2, "Extra item", "Not added to the menu");

            if (!rest.addMenuItem(extra))
                cout << "Menu full (" << rest.getMenu().getCount() << "/" << rest.getMenu().getCapacity() << "): extra item refused." << endl;
        }

        rest.getMenu().printMenu();
        {
            Menu menuCopy(rest.getMenu());
            cout << "Menu copy: separate pointer array, same item objects." << endl;
            cout << "Copy capacity: " << menuCopy.getCapacity() << " | Copy item count: " << menuCopy.getCount() << endl;
        }

        cout << "After the copy is destroyed, the original still lists " << rest.getMenu().getItem(0)->getName() << endl;
        cout << "--------------------------" << endl;


        cout << "10) Seat the first group and record an order" << endl;
        int tableNumber = rest.coordGroup(3);
        cout << "Table " << tableNumber << ": group of 3 seated (capacity 4)." << endl;
        cout << "Table " << tableNumber << ": second group refused while occupied." << endl;

        int largeGroup = rest.coordGroup(7);
        if (largeGroup == -1)
            cout << "Group of 7 refused: no table has enough seats." << endl;

        int stockBefore = Mansaf.getItemStock();
        if (rest.coordOrder(tableNumber, Mansaf.getItemCode(), 2))
            cout << "Order recorded: 2 x Mansaf; stock " << stockBefore << " -> " << Mansaf.getItemStock() << endl;

        stockBefore = Mansaf.getItemStock();

        if (!rest.coordOrder(tableNumber, Mansaf.getItemCode(), 11))
            cout << "Order for 11 more refused; order remains 2, " << "stock remains " << stockBefore << endl;
        cout << "--------------------------" << endl;


        cout << "11) Print the bill, confirm payment, and reuse the table" << endl;
        Money bill;
        rest.calcBill(tableNumber, bill);

        int firstTipPercent = 10;
        int firstPayerCount = 3;

        cout << "Table " << tableNumber << " receipt" << endl;
        rest.printBill(tableNumber, firstTipPercent);

        rest.coordPayment(tableNumber, firstPayerCount, firstTipPercent);

        cout << "After printing the bill, table " << tableNumber << " is still occupied." << endl;
        cout << "Payment completed; table " << tableNumber << " is available." << endl;

        int secondGroupSize = 2;
        int secondTable = rest.coordGroup(secondGroupSize);

        int mansafQuantity = 1;
        cout << "Table " << secondTable << ": group of 2 seated and 1 x Mansaf ordered." << endl;

        rest.coordOrder(secondTable, Mansaf.getItemCode(), mansafQuantity);

        int secondPayerCount = 1;
        int secondTipPercent = 0;

        cout << "The second group chooses one payer; splitting is declined." << endl;

        cout << "Table " << secondTable << " receipt" << endl;
        rest.printBill(secondTable, secondTipPercent);

        rest.coordPayment(secondTable, secondPayerCount, secondTipPercent);

        cout << "Second payment completed; table " << secondTable << " is available again." << endl;
        cout << "--------------------------" << endl;


        cout << "12) Print the night report" << endl;
        NightReport report;
        report.printReport(rest);
        cout << "--------------------------" << endl;


        cout << "13) Close the restaurant" << endl;
        cout << "Closing: local objects and owned storage are released in scope order." << endl;
    } 
    cout << "Live menu items after closing: " << MenuItem::getLiveCount() << endl;
    return 0;
}
