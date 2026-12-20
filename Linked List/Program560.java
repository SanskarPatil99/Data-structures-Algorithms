class node
{
    public int data;
    public node next;

    public node(int no)
    {
       this.data = no;
       this.next = null;
    }

}
public class Program560
{
    public static void main(String A[])
    {
        node obj = new node(11);

        System.out.println(obj.data);


    }
}