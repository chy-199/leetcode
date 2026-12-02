package LinkList.easy;

import LinkList.ListNode;

//回文链表
public class L234 {
    public boolean isPalindrome(ListNode head) {
        ListNode dummy=new ListNode(-1,head);
        ListNode fast=dummy;
        ListNode slow=dummy;
        while (fast.next!=null&&fast.next.next!=null){
            slow=slow.next;
            fast=fast.next;
            fast=fast.next;
        }
        ListNode temp=slow.next;
        slow.next=null;
        ListNode target=reverseLinkList(temp);
        while (head!=null&&target!=null){
            if(head.val!=target.val)return false;
            head=head.next;
            target=target.next;
        }
        return true;
    }
    public ListNode reverseLinkList(ListNode head){
        ListNode cur=head;
        ListNode pre=null;
        ListNode next=null;
        while (cur!=null){
            next=cur.next;
            cur.next=pre;
            pre=cur;
            cur=next;
        }
        return pre;
    }
}

