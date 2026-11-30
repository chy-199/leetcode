package LinkList.medium;

import LinkList.ListNode;

//交换链表中的节点
public class L1721 {
    public ListNode swapNodes(ListNode head, int k) {
        ListNode dummy=new ListNode(-1,head);
        ListNode fast=dummy;
        ListNode slow=dummy;
        ListNode target=dummy;
        int count=0;
        while (fast!=null){
            if(count==k-1)target=fast;
            fast=fast.next;
            if(count>k){
                slow=slow.next;
            }
            count++;
        }
        ListNode pre1=target;
        ListNode pre2=slow;
        ListNode target1=target.next;
        ListNode target2=slow.next;
        ListNode next1=target1.next;
        ListNode next2=target2.next;
        if(target1.next==target2){
            pre1.next=target2;
            target2.next=target1;
            target1.next=next2;
        }
        else if(target2.next==target1){
            pre2.next=target1;
            target1.next=target2;
            target2.next=next1;
        }
        else {
            pre1.next = target2;
            target2.next = next1;
            pre2.next = target1;
            target1.next = next2;
        }
        return dummy.next;
    }
}
