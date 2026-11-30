class Cashier {
public:
    int customer = 1;
    int N = 0;
    int discount = 0;
    map<int , int> price;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->N = n;
        this->discount = discount;
        for(int i=0;i<products.size();i++){
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        
        double bill = 0;
        for(int i=0;i<product.size();i++){
            bill +=(1LL *amount[i] * price[product[i]]);
        }
        if(customer%N==0){
            bill =  (double)bill* ((100 - discount)/100.0);
        }
        customer++;
        
        return (double) bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */