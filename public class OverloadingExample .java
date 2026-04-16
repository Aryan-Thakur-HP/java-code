
public class Overloadingbydiffrentdatatypes {

public void display(int num) {
System.out.println("Integer: " + num);
}
public void display(double num) {
System.out.println("Double: " + num);
}
public void display(String str) {
System.out.println("String: " + str);
}
public static void main(String[] args) {
Overloadingbydiffrentdatatypes obj = new Overloadingbydiffrentdatatypes();
obj.display(11);
obj.display(15.5);
obj.display("Hii");
}
}
