//cpp
class Cashier {
public:
    int customer = 0;
    int D, N;
    unordered_map<int, int> productPrice;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        D = discount;
        N = n;
        for (size_t i = 0; i < products.size(); i++) {
            productPrice[products[i]] = prices[i];
        }
    }

    double getBill(const vector<int>& product, const vector<int>& amount) {
        customer++;
        double bill = 0.0;
        for (size_t i = 0; i < amount.size(); i++) {
            int productId = product[i];
            bill += amount[i] * productPrice[productId];
        }
        if (customer % N == 0) {
            double newbill = bill * (1.0 * (100 - D) / 100);
            return newbill;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
