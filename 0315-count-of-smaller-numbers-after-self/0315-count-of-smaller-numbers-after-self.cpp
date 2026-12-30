class Solution {
public:
    vector<int>result;
    vector<pair<int,int>>arr;
    void mergeSort(int st,int end){
        if(st>=end)return;
        int mid=st+(end-st)/2;
        mergeSort(st,mid);//left half
        mergeSort(mid+1,end);//right half
        merge(st,mid,end);
    }
    void merge(int st,int mid,int end){
        vector<pair<int,int>>temp;
        int i=st;
        int j=mid+1;
        int rc=0;
        while(i<=mid && j <=end){
            if(arr[j].first < arr[i].first){
                temp.push_back(arr[j]);
                rc++;
                j++;
            }else{
                result[arr[i].second]+=rc;
                temp.push_back(arr[i]);
                i++;
            }
        }
        while(i<=mid){
            result[arr[i].second]+=rc;
           temp.push_back(arr[i]);
            i++;
        }
        while(j<=end){
            temp.push_back(arr[j]);
            j++;
        }
        for(int p=st;p<=end;p++){
            arr[p]=temp[p-st];
        }
    }
    vector<int> countSmaller(vector<int>& nums) {
        int n=nums.size();
        result.resize(n,0);
        for(int k=0;k<n;k++){
            arr.push_back({nums[k],k});
        }
        mergeSort(0,n-1);
       return result;
    }
};