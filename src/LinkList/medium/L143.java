package LinkList.medium;

import LinkList.ListNode;
//重排链表
public class L143 {
    public void reorderList(ListNode head) {
        ListNode dummy=new ListNode(-1,head);
        ListNode slow;
        ListNode fast;
        slow=fast=dummy;
        while (fast.next!=null&&fast.next.next!=null){
            fast=fast.next;
            fast=fast.next;
            slow=slow.next;
        }
        ListNode temp=slow.next;
        slow.next=null;
        ListNode target=reverseLinkList(temp);
        ListNode cur1=head;
        ListNode cur2=target;
        ListNode next1;
        ListNode next2;
        while (cur1!=null){
            next2=cur2.next;
            next1=cur1.next;
            cur1.next=cur2;
            cur2.next=next1;
            if(next1==null)
                cur2.next=next2;
            cur1=next1;
            cur2=next2;
        }

    }
    public ListNode reverseLinkList(ListNode head){
        ListNode pre=null;
        ListNode cur=head;
        ListNode next;
        while (cur!=null){
            next=cur.next;
            cur.next=pre;
            pre=cur;
            cur=next;
        }
        return pre;
    }
}
