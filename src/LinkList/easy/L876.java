package LinkList.easy;

import LinkList.ListNode;

//链表的中间节点
public class L876 {
    public ListNode middleNode(ListNode head) {
        ListNode dummy=new ListNode(-1,head);
        ListNode fast=dummy;
        ListNode slow=dummy;
        while (fast!=null){
            fast=fast.next;
            slow=slow.next;
            if(fast==null)break;
            fast=fast.next;
        }
        return slow;
    }
}
