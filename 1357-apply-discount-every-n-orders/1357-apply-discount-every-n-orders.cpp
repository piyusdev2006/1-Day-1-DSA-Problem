class Cashier {
public:
    int n;
    int discount;
    unordered_map<int, int>mp;
    int customer_number = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i = 0; i < products.size(); i++){
            int prod_id  = products[i]; // size of product[] and prices[] are equal
            int  price = prices[i];

            mp[prod_id] = price;
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer_number++;

        double bill = 0;
        for(int i = 0; i < product.size(); i++){
            int prod_id = product[i];
            int prod_count = amount[i];

            bill += mp[prod_id] * prod_count; 
        }

        if(customer_number == n){
            customer_number = 0;
            bill = bill * ((100 - discount) / 100.0);
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */