/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int size=0;
        vector<int> arr;
        ListNode* curr=head;
        while(curr!=nullptr){
            size++;
            curr=curr->next;
        }
        if(size<=2)return {-1,-1};
        curr=head->next;
        ListNode* prev=head;
        int i=1;
        while(curr!=nullptr && curr->next!=nullptr){
            if((curr->val<prev->val && curr->val<curr->next->val) || (curr->val>prev->val && curr->val>curr->next->val)){
                arr.push_back(i);
            }
            curr=curr->next;
            prev=prev->next;
            i++;
        }
        if(arr.size()<2)return {-1,-1};
        // sort(arr.begin(),arr.end());
        int mini=INT_MAX;
        for(int i=1;i<arr.size();i++){
            mini=min(mini,arr[i]-arr[i-1]);
        }
        return {mini,arr.back()-arr[0]};
    }
};