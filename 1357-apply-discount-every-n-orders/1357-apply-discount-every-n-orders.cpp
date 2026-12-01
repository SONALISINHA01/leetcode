class Cashier {
public:
    int curr = 0, num = 0;
    int discount;
    unordered_map<int, int> shop;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->num = n;
        this->discount = discount;
        int sz = products.size();
        for (int i = 0; i < sz; i++) {
            shop[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        curr++;
        int n = product.size();
        double tot = 0;
        for (int i = 0; i < n; i++) {
            tot += (double)shop[product[i]] * amount[i];
        }
        double price = tot;
        if (curr % num == 0) {
            price = tot * ((100.0 - discount) / 100.0);
        }
        return price;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */