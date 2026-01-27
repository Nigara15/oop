import java.util.Scanner;
public class Palidrome {
    public static boolean Palidrome(String s){
        int l=0;
        int r=s.length()-1;
        while(l<r){
            if(s.charAt(l) !=s.charAt(r)) return false;
            l++;
            r--;
        }
        return true;
    }
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        String s=sc.nextLine();
        System.out.println(Palidrome(s));
    }
}
