#include <iostream>
#include <iomanip>

using namespace std;

double calculateDiscount(double amount, double discount) {
    double result = amount - (amount * (discount/100));
    return result;
}

int main()
{
    double price {};
    double discount {};
    double x {};
    cout<<"Enter the price of the product to display discount: $";
    cin>>price;
    cout<<"Enter the discount in percentage: ";
    cin>>discount;


    x = calculateDiscount(price, discount);

    cout<<fixed<<setprecision(2);
    cout<<"After Discount, The Final Price is: $"<<x;


    return 0;
}
