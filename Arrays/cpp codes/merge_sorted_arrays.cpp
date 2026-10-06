#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(n+m) + O(n+m) &&  SC - O(n+m)*/
void mergeSortedArrayBF(vector<int>& nums1, vector<int>& nums2, int n, int m){
    int left = 0;
    int right = 0;
    vector<int> nums3(n+m);
    int index =0;
    while(left<n && right<m){
        if(nums1[left]<=nums2[right]){
            nums3[index]=nums1[left];
            left++;index++;
        }else{
            nums3[index]=nums2[right];
            right++;
            index++;
        }
    }
    while(left<n){
        nums3[index]=nums1[left];
        index++;
        left++;
    }
    while(right<m){
        nums3[index]=nums2[right];
        index++;
        right++;
    }
    for(auto it: nums3){
        cout << it <<" ";
    }
}

/*Optimal-1  TC - O(min(n,m))+O(NlogN)+O(MlogM)  &&  SC - O(1)*/
void mergeSortedArrayOptimal1(vector<int>& nums1, vector<int>& nums2, int n, int m){
    int left = n-1;
    int right = 0;
    while(left>=0 && right<m){
        if(nums2[right]<nums1[left]){
            swap(nums1[left], nums2[right]);
            left--;
            right++;
        }else{
            break;
        }
    }
    sort(nums1.begin(), nums1.end());
    sort(nums2.begin(), nums2.end());
    for(auto it: nums1){
        cout << it << " ";
    }
    for(auto it: nums2){
        cout << it << " ";
    }
}

/*Gap Method - Shell sorting Approach*/
/*Optimal2 - TC - O(n+m) * O(log(m+n))  &&  SC - O(1)*/
void mergeSortedArrayOptimal2(vector<int>& nums1, vector<int>& nums2, int n, int m){
    int len = n+m;
    int gap = (len/2)+(len%2);
    while(gap>0){
        int left = 0;
        int right = left+gap;
        while(right<len){
            if(left<n && right>=n){
                if(nums1[left]>nums2[right-n]){
                    swap(nums1[left], nums2[right-n]);
                }
            }else if(left>=n){
                if(nums2[left-n]>nums2[right-n]){
                    swap(nums2[left-n], nums2[right-n]);
                }
            }else if(right<n){
                if(nums1[left]>nums1[right]){
                    swap(nums1[left], nums1[right]);
                }
            }
            left++;
            right++;
        }
        if(gap==1) break;
        gap = (gap/2) + (gap%2);
    }
    for(auto it: nums1){
        cout << it << " ";
    }
    for(auto it: nums2){
        cout << it << " ";
    }    
}



int main(){
    vector<int> nums1 = {-5, -2, 4, 5};
    vector<int> nums2 = {-3, 1, 8};
    //mergeSortedArrayBF(nums1, nums2, 4, 3);
    //mergeSortedArrayOptimal1(nums1, nums2, 4, 3);
    mergeSortedArrayOptimal2(nums1, nums2, 4, 3);
    return 0;
}