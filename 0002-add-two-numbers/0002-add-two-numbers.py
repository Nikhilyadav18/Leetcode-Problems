# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def addTwoNumbers(self, l1: ListNode | None, l2: ListNode | None) -> ListNode | None:
        t1 = l1 
        t2 = l2 
        ans = ListNode()
        anss  = ans
        carry = 0 
        while(t1 and t2 ):
             node =  ListNode((t1.val + t2.val + carry)%10)
             anss.next = node 
             carry = (t1.val + t2.val + carry)//10 
             t1 = t1.next 
             t2 = t2.next
             anss = anss.next
            
        while(t1):
            node =  ListNode((t1.val+ carry)%10)
            anss.next = node 
            carry = (t1.val+ carry)//10 
            t1 = t1.next 
            anss = anss.next
        while(t2):
            node =  ListNode((t2.val+ carry)%10)
            anss.next = node 
            carry = (t2.val+ carry)//10
            t2 = t2.next 
            anss = anss.next
        
        if carry :
            node =  ListNode(carry)
            anss.next = node 
            anss = anss.next
        return ans.next 
