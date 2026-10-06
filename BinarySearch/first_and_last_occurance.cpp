#include <bits/stdc++.h>
using namespace std;

/*Performing linear search*/
/*BruteForce - TC - O(N)  &&  SC - O(1)*/
vector<int> firstAndLastOccuranceBF(vector<int>& arr, int x){
    int n = arr.size();
    int first=-1;
    int last=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==x){
            if(first==-1){
                first=i;
                last=i;
            }else{
                last=i;
            }
        }
    }
    return {first, last}; 
}

/*Applying upper and lower bond concept*/
/*Better - TC - O(logN)*/
int lowerBound(vector<int> &arr, int x){
    int n=arr.size();
    int ans = n;
    int low=0, high=n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]>=x){
            ans = mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans;
}

int upperBound(vector<int> &arr, int x){
    int n = arr.size();
    int low=0;
    int high=n-1;
    int ans=n;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]>x){
            ans=mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans-1;
}


vector<int> firstAndLastOccuranceBetter(vector<int>& arr, int x){
    int n = arr.size();
    int lb=lowerBound(arr, x);
    if(lb==n || arr[lb]!=x) return {-1,-1};
    return {lb, upperBound(arr, x)};
}



/*Binary search (without directly using upper and loewr bound concepts)*/
int firstOccurance(vector<int>& arr, int x){
    int n = arr.size();
    int low=0, high=n-1;
    int first=-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]==x){
            first=mid;
            high=mid-1;
        }else if(arr[mid]>x){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return first;
}

int lastOccurance(vector<int>& arr, int x){
    int n = arr.size();
    int low=0, high=n-1;
    int last=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==x){
            last=mid;
            low=mid+1;
        }else if(arr[mid]>x){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return last;
}

/*TC - O(logN)*/
vector<int> firstAndLastPosition(vector<int> arr, int x){
    int first = firstOccurance(arr, x);
    if(first==-1) return {-1,-1};
    int last = lastOccurance(arr, x);
    return{first, last};
}

int main(){
    vector<int> arr = {5,7,7,8,8,10};
    //vector<int> ans = firstAndLastOccuranceBF(arr, 7);
    //vector<int> ans = firstAndLastOccuranceBetter(arr, 7);
    /*for(auto it:ans){
        cout << it << " ";
    }
    cout<<endl;*/
    vector<int> ans = firstAndLastPosition(arr, 7);
    for(auto it:ans){
        cout << it << " ";
    }
    
    return 0;
}