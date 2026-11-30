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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        vector<int> arr;
        ListNode* curr=list1;
        while(curr!=nullptr){
            arr.push_back(curr->val);
            curr=curr->next;
        }
        ListNode* dummy=new ListNode(-1);
        ListNode* temp=dummy;
        for(int i=0;i<a;i++){
            temp->next=new ListNode(arr[i]);
            temp=temp->next;
        }
        while(list2!=nullptr){
            temp->next=new ListNode(list2->val);
            temp=temp->next;
            list2=list2->next;
        }
        for(int i=b+1;i<arr.size();i++){
            temp->next=new ListNode(arr[i]);
            temp=temp->next;
        }
        temp->next=nullptr;
        return dummy->next;
    }
};