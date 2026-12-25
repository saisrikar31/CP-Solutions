import java.util.*;

class Codechef {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();

        while(t-- > 0) {
            int n = sc.nextInt();
            int a[] = new int[2*n];

            for(int i = 0; i < 2*n; i++)
                a[i] = sc.nextInt();

            Arrays.sort(a);

            int min = Integer.MAX_VALUE;

            for(int i = 0; i <= n; i++) {
                int diff = a[i+n-1] - a[i];
                min = Math.min(min, diff);
            }

            System.out.println(min);
        }
    }
}