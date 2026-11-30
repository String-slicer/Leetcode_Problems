class Cashier {
public:
    int n;
    int discount;
    int currCustomerCount;
    // vector<int>products;
    unordered_map<int,int>products;
    vector<int>prices;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        this->currCustomerCount=0;
        // this->products=products;
        for(int i=0;i<products.size();i++){
            this->products[products[i]]=i;
        }
        this->prices=prices;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        currCustomerCount++;
         double bill=0;
         for(int i=0;i<product.size();i++){
           int index=products[product[i]];
            bill+=prices[index]*amount[i];

         }
         if(currCustomerCount%n==0){
            bill*=(100.0-this->discount)/100.0;
         }
        return bill;

    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */