class Cashier {
    unordered_map<int, int> prices;
    int n, discount, customers = 0;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& costs) : n(n), discount(discount) {
        for (int i = 0; i < products.size(); i++) prices[products[i]] = costs[i];
    }
    double getBill(const vector<int>& product, const vector<int>& amount) {
        long long bill = 0;
        for (int i = 0; i < product.size(); i++) bill += 1LL * prices[product[i]] * amount[i];
        customers++;
        return customers % n == 0 ? bill * (100 - discount) / 100.0 : (double) bill;
    }
};
