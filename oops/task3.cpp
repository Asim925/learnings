#include <iostream>
#include <string>
using namespace std;

// ==========================================
// TASK 1 & TASK 2: Base Class MenuItem
// ==========================================
class MenuItem {
private:
    // TODO: Declare private attributes: name (string), price (float), id (int)
    string name;
    float price; 
    int id;

public:
    // TODO (TASK 3): Default Constructor
    // Initialize attributes with default values (e.g., id = 0, name = "Unknown", price = 0.0)

    MenuItem () {
        name = "unknown";
        id = 0;
        price = 0.0;
    }

    // TODO (TASK 3): Parameterized Constructor
    // Takes id, name, and price as parameters

      MenuItem (string Name, int Id,  float Price) {
        name = Name;
        id = Id;
        price = Price;
    }
    // TODO (TASK 2): Public Getter and Setter methods for id, name, and price

    void setID(int i) {id = i;}
    void setName(string n) {name = n;}
    void setPrice(float p) {price = p;}
    
    int getId() {return id;}
    string getName() {return name;}
    float getPrice() {return price;}

    // TODO (TASK 4): Method Overloading - three describe() methods
    // 1. void describe() -> prints "This is a menu item."

    void describe() {
        cout<<"This is a menu item"<< endl;
    }
    // 2. void describe(string extraInfo) -> prints "This is a menu item: [extraInfo]."
    void describe(string extraInfo) {
        cout<<"This is a menu item " + extraInfo << endl;
    }
    // 3. string describe(string extraInfo, bool returnAsString) -> returns extraInfo as a string
    //    (Note: In C++, two functions cannot differ ONLY by return type; add a dummy parameter
    //     or check how your lab instructor handles Task 4.3 if it won't compile!)

    string describe(string extraInfo , bool returnAsString) {
        if(returnAsString) return "This is a menu item " + extraInfo;
        return "you gave false so im not printing anyting...";
    }
};


// ==========================================
// TASK 1 & TASK 2: Derived Class FoodItem
// ==========================================
class FoodItem : public MenuItem {
private:
    // TODO: Declare private attribute: cuisineType (string)
    string cuisineType;

public:

    FoodItem(string newCuisine, string Name, int Id, float Price): 
        MenuItem(Name, Id, Price) {
        setCuisineType(newCuisine);
    }
    // TODO (TASK 2): Public Getter and Setter for cuisineType
    void setCuisineType(string ct) {cuisineType = ct;}
    string getCuisineType() {return cuisineType;}


};

// ==========================================
// TASK 1 & TASK 2: Derived Class Beverage
// ==========================================
class Beverage : public MenuItem {
private:
    // TODO: Declare private attribute: beverageType (string)
  string beverageType;
public:
    // TODO (TASK 2): Public Getter and Setter for beverageType

    void setBeverageType(string bt) {beverageType = bt;}
    string getBeverageType() {return beverageType;}
};

// ==========================================
// TASK 1, 2 & 5: Multi-level Derived Class SpecialFoodItem
// ==========================================
class SpecialFoodItem : public FoodItem {
private:
    // TODO: Declare private attribute: specialOffer (string)
    string specialOffer;

public:

    SpecialFoodItem (string offer, string newCuisine, string Name, int Id, float Price) : FoodItem(newCuisine, Name, Id, Price){
        setSpecialOffer(offer);
    }
    // TODO (TASK 2): Public Getter and Setter for specialOffer
     void setSpecialOffer(string sp) {specialOffer = sp;}
    string getSpecialOffer() {return specialOffer;}

    // TODO (TASK 5): displayDetails()
    void displayDetails() {
        cout<< "Id is: "<< getId() <<endl;
        cout<< "Name is: "<< getName() <<endl;
        cout<< "price is: "<< getPrice() <<endl;
        cout<< "cusininetype is: "<< getCuisineType() <<endl;
        cout<< "special offer is: "<< getSpecialOffer() <<endl;
    }
    // Print id, name, price, cuisineType (using inherited getters) and specialOffer
};

// ==========================================
// MAIN FUNCTION
// ==========================================
int main() {
    // --- TASK 3: Constructor Overloading ---
    // TODO: Create two MenuItem objects (one default, one parameterized)
    MenuItem *m1 = new MenuItem();
    MenuItem *m2= new MenuItem("alizaaay", 1234, 5000);

    // TODO: Print id, name, and price for both objects using getters

    cout<<"id, name, price of default: "<< m1->getId()  << m1->getName() << m1->getPrice() <<endl;
    cout<<"id, name, price of default: "<< m2->getId()  << m2->getName() << m2->getPrice() <<endl;
    // --- TASK 4: Method Overloading ---
    // TODO: Create a MenuItem object and call each version of describe()
    MenuItem *m3 = new MenuItem();
    m3->describe();
    m3->describe("Its extra");
    string result = m3->describe("its extra too", true);
    cout<< result<<endl;

    // TODO: Describe each version's behavior in comments
    // whats asked.. , i dont get it. ?

    // --- TASK 5: Displaying Special Food Item Details ---
    // TODO: Create a SpecialFoodItem object
    SpecialFoodItem *sf = new SpecialFoodItem("15%% off", "biryani", "alizay khan", 989, 1200);

    // TODO: Use setter methods to set values for all attributes
    // thats so basic im not gonna do it bruh..
    // TODO: Call displayDetails()

    sf->displayDetails();

    return 0;
}