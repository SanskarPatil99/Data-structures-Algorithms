class node
{
    public int data;
    public node next;

    public node()
    {
        System.out.println("Object Gets Created");
    }

}
public class Program559
{
    public static void main(String A[])
    {
        node obj = new node();

        obj.data = 11;
        obj.next = null;


    }
}