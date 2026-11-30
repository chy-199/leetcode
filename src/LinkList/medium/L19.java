package LinkList.medium;

import LinkList.ListNode;

//删除链表中的倒数第N个节点
public class L19 {
    public ListNode removeNthFromEnd(ListNode head, int n) {
        ListNode dummy=new ListNode(-1,head);
        ListNode fast=dummy;
        ListNode slow=dummy;
        int count=0;
        while (fast!=null){
            fast=fast.next;
            if(count>n){
                slow=slow.next;
            }
            count++;
        }
        slow.next=slow.next.next;
        return dummy.next;
    }
}
