package LinkList.medium;

import LinkList.ListNode;

//删除链表的中间节点
public class L2095 {
    public ListNode deleteMiddle(ListNode head) {
        ListNode dummy=new ListNode(-1,head);
        ListNode slow=dummy;
        ListNode fast=dummy;
        ListNode pre=dummy;
        while (fast!=null){
            fast=fast.next;
            pre=slow;
            slow=slow.next;
            if(fast==null){
                pre.next=slow.next;
                break;
            }
            fast=fast.next;
            if(fast==null){
                pre.next=slow.next;
                break;
            }
        }
        return dummy.next;
    }
}
