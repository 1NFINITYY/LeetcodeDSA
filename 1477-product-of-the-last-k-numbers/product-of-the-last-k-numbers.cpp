class ProductOfNumbers {
public:

    vector<int> nums;

    ProductOfNumbers() {
        cout<<"done";
    }
    
    void add(int num) {
        nums.push_back(num);
    }
    
    int getProduct(int k) {
        int ans=1;
        int n=nums.size();
        for(int i=0;i<k;i++){
            ans*=nums[n-1-i];
        }
        return ans;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */