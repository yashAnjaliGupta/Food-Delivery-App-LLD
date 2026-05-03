#include <iostream>
#include "FoodDelivery.h"
using namespace std;

int main() {
    // Create FoodDeliveryApp Object
    FoodDeliveryApp* FoodDelivery = new FoodDeliveryApp();

    // Simulate a user coming in (Happy Flow)
    User* user = new User(101, "Aditya", "Delhi");
    cout << "User: " << user->getName() << " is active." << endl;

    // User searches for restaurants by location
    vector<Restaurant*> restaurantList = FoodDelivery->searchRestaurants("Delhi");

    if (restaurantList.empty()) {
        cout << "No restaurants found!" << endl;
        return 0;
    }
    cout << "Found Restaurants:" << endl;
    for (auto restaurant : restaurantList) {
        cout << " - " << restaurant->getName() << endl;
    }

    // User selects a restaurant
    FoodDelivery->selectRestaurant(user, restaurantList[0]);

    cout << "Selected restaurant: " << restaurantList[0]->getName() << endl;

    // User adds items to the cart
    FoodDelivery->addToCart(user, "P1");
    FoodDelivery->addToCart(user, "P2");

    FoodDelivery->printUserCart(user);

    // User checkout the cart
    Order* order = FoodDelivery->checkoutNow(user, "Delivery", new UpiPaymentStrategy("1234567890"));
    
    // User pay for the cart. If payment is success, notification is sent.
    FoodDelivery->payForOrder(user, order);

    // Cleanup Code.
    delete FoodDelivery;
    delete user;
    
    return 0;
}