class Solution {
public:
    void selection_sort(vector<int> &arr ,  int n){
        for(int i =0 ;i<=n-2;i++){
            int mini = i ;
            for( int j = i;j<= n-1;j++){
                if(arr[j] < arr[mini]){
                    mini = j;
                }
                
            }
            swap(arr[i] , arr[mini]);
        }
    }
    void sortColors(vector<int>& nums) {
        selection_sort( nums  , nums.size());
    }
};