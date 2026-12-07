class Solution {
public:
    void merge(vector<int>& nums,int l,int m, int r){
        int n1=m-l+1;
        int n2=r-m;
        vector<int>left(n1),right(n2);
        int i,j,k;
        for(i=0;i<n1;i++){
            left[i]=nums[l+i];
        }
        for(j=0;j<n2;j++){
            right[j]=nums[m+j+1];
        }
        i=0,j=0,k=l;
        while(i<n1 && j<n2){
            if(left[i]<=right[j]){
                nums[k]=left[i];
                i++;
            }else{
                nums[k]=right[j];
                j++;
            }
            k++;
        }
        while(i<n1){
            nums[k]=left[i];
            i++;k++;
        }
        while(j<n2){
            nums[k]=right[j];
            j++;k++;
        }
    }
    void merge_sort(vector<int>& nums,int l, int r){
        if(l<r){
            int m=l+(r-l)/2;
            merge_sort(nums,l,m);
            merge_sort(nums,m+1,r);
            merge(nums,l,m,r);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size()-1;
        merge_sort(nums,0,n);
        return nums;
    }
};