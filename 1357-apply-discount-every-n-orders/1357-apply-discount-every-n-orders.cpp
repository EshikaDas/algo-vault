class Cashier {
public:
    unordered_map<int,int> m;
    int n,dis,c=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->dis=discount;
        for(int i=0;i<products.size();i++){
            m[products[i]]=prices[i];//map declaration
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        c++;
        double ans=0;
        for(int i=0;i<product.size();i++){
            ans+=(m[product[i]]* amount[i]);
        }
        int div=c%n;
        if(div==0){
            ans=ans*((100-dis)/100.0);
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */