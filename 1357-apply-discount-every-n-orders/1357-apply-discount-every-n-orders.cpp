class Cashier {
public:
    int ord;
    int n;
    int discount;
    unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
       ord=0;
       this->n=n;
       this->discount=discount;
       for (int i=0;i<products.size();i++){
         mp[products[i]]=prices[i];
       }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill+=1.0*amount[i]*mp[product[i]];
        }
        ord=(ord+1)%n;
        if(!ord){
           bill=bill*(((100-discount)/100.0));
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */