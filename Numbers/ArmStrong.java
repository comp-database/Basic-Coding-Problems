import java.util.*;

class ArmStrong{
    public static void main(String args[]) {

        for (int i=1; i<=100000; i++) {

            int n = i;
            int copy = n;
            int duplicate = n;
            int digitCount = 0;
            int armStrong = 0;

            while (duplicate > 0) {
            duplicate = duplicate/10;
            digitCount++;
            }

            while (copy > 0) {
            int lastDigit = copy % 10;
            int power = 1;
            for (int j=1; j<=digitCount; j++) {
                power = power * lastDigit;
            }
            armStrong += power;
            copy = copy/10;
            }

            if (armStrong == n) {
                System.out.print(i + ", ");
            }
        }

        

        
    }
}