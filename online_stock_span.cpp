//q 901
//stack

class StockSpanner {
    stack<pair<int,int>>st; //pair{idx,price}
    int i=0;
public:
    StockSpanner() {
        
    }

    int next(int price) {
        int span;
        while(st.size()>0&&st.top().second<=price){
            st.pop();
        }
        if(st.empty()){
            span= i+1;
        }
        else{
            span= i-st.top().first;
        }
        st.push({i++,price});
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
