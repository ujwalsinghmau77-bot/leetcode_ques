class Solution {
public:
    int findKthLargest(vector<int>& arr, int k) {
        priority_queue<int>p;
        for(int i = 0 ;i<arr.size();i++){
            p.push(arr[i]);
            
        } int el =0;
        while(k--){
             el=p.top();
            p.pop();
        }
        return el;
        // code here
        
        
    }
};