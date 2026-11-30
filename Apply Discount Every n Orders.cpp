class Cashier {
    int n, discount, customers = 0;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount) {
        for (auto [id, cost] : views::zip(products, prices)) price[id] = cost;
    }

    double getBill(vector<int> product, vector<int> amount) {
        customers++;
        long long bill = 0;  // bill * 100 can be 2 * 10^10, too much for int
        for (auto [id, count] : views::zip(product, amount)) bill += price[id] * count;
        if (customers % n == 0) return bill * (100 - discount) / 100.0;
        return bill;
    }
};
