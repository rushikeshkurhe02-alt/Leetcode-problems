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
    int getDecimalValue(ListNode* head) {

        vector<int>arr;
        int total = 0;
        int pow = 1;
        ListNode *temp = head;

        while(temp != NULL){
            arr.push_back(temp->val);
            temp = temp->next;
        }
        for(int i = arr.size()-1; i>=0; i--){
            if(arr[i] == 1){
                total = total + pow;
               
            }
             pow = pow *2;
        }

        return total;
    }
};