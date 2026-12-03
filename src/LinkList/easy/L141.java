package LinkList.easy;

import LinkList.ListNode;

//环形链表
public class L141 {
    public boolean hasCycle(ListNode head) {
        ListNode dummy=new ListNode(-1,head);
        ListNode slow=dummy;
        ListNode fast=head;
        while (fast!=null){
            fast=fast.next;
            if(fast==null)break;
            slow=slow.next;
            if(fast==slow)return true;
            fast=fast.next;
        }
        return false;
    }
}
