class Cashier {
    int p[201]{}, n, d, c=0;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices):n(n),d(discount){ ranges::copy(prices,(products|views::transform([&](auto x)->int&{return p[x];})).begin());}

    double getBill(const vector<int>& product, const vector<int>& amount){ return ++c,inner_product(product.begin(),product.end(),amount.begin(),0.,plus{},[&](auto x,auto y){return p[x]*y;})*(100-d*!(c%n))*.01;}
};