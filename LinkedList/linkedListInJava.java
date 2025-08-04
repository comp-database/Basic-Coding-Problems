import java.util.*;

class Node{
    int data;
    Node next;

    Node(int data1, Node next1) {
        this.data = data1;
        this.next = next1;
    }
}

class linkedListInJava{
    public static void main(String args[]) {
        Node node = new Node(10, null);
        Node node2 = new Node(11, node);
        Node node3 = new Node(12, node2);
        Node node4 = new Node(13, node3);
        System.out.print(node4.next.next.next.data);
    }
}