class Cashier {
public:
    int n, discount;
    unordered_map<int, int>mp;   // prod id-> price
    int cust_number=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i=0; i<products.size(); i++){
            mp[products[i]]= prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double totalBill = 0;
        for(int i=0; i<product.size(); i++){
          totalBill += mp[product[i]]*amount[i];
        }
        cust_number++;

        if(cust_number%n == 0){    // discounted price
           totalBill = totalBill*(100-discount)/100;
        }
      return totalBill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */