import java.util.Scanner;
public class Quadratic {
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        double a=sc.nextDouble();
        double b=sc.nextDouble();
        double c=sc.nextDouble();
        double d=b*b -4*a*c;
        if(d<0) System.out.println("No real roots");
        else {
            double sqrt=Math.sqrt(d);
            double x1=(-b+sqrt)/(2*a);
            double x2=(-b-sqrt)/(2*a);
            System.out.println(x1);
            System.out.println(x2);
        }
    }
}
