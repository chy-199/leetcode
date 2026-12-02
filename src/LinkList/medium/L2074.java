package LinkList.medium;

import LinkList.ListNode;

//反转偶数长度组的节点
public class L2074 {
    public ListNode reverseEvenLengthGroups(ListNode head) {
        ListNode cur=head;
        int group=1;
        int count=1;
        ListNode pre=new ListNode(-1,head);
        int start=count;
        while (cur!=null){
            //分组
            ListNode temp=cur;
            while (cur!=null&&count<group+start-1){
                cur=cur.next;
                count++;
            }
            if (cur == null) {                 // ← 补：最后一组不满 group 个
                int len = 0;
                for (ListNode t = temp; t != null; t = t.next) len++;
                if (len % 2 == 0) pre.next = reverseLinkList(temp);
                break;
            }
            if(cur==null)break;
            if(group%2==0){
                ListNode next=cur.next;
                cur.next=null;
                pre.next=reverseLinkList(temp);
                temp.next=next;
                pre = temp;
                cur = next;
            }
            else {
                pre=cur;
                cur=cur.next;
            }
            group++;
            start=count;
        }
        return head;
    }
    public ListNode reverseLinkList(ListNode head){
        ListNode pre=null;
        ListNode cur=head;
        ListNode next=cur.next;
        while (cur!=null){
            next=cur.next;
            cur.next=pre;
            pre=cur;
            cur=next;
        }
        return pre;
    }
}
