class Cashier {
public:
    unordered_map<int, int> price;
    int discount, n;
    int customers = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->discount = discount;
        this->n = n;
        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        for (int i = 0; i < product.size(); i++) {
            bill += price[product[i]] * amount[i];
        }
        customers++;
        if (customers % n == 0)
            bill *= (100 - discount) / 100.0;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */