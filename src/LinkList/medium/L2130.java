package LinkList.medium;

import LinkList.ListNode;

import java.util.HexFormat;

//链表最大孪生和
public class L2130 {
    public int pairSum(ListNode head) {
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
        int maxnum=0;
        ListNode cur1=head;
        ListNode cur2=target;
        while (cur1!=null){
            maxnum=Math.max(cur1.val+cur2.val,maxnum);
            cur1=cur1.next;
            cur2=cur2.next;
        }
        return maxnum;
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
