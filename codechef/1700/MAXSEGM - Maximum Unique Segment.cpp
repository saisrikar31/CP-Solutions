import java.util.*;

class Codechef {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();

        while(t-- > 0) {
            int n = sc.nextInt();
            int c[] = new int[n];
            int w[] = new int[n];

            for(int i = 0; i < n; i++)
                c[i] = sc.nextInt();

            for(int i = 0; i < n; i++)
                w[i] = sc.nextInt();

            HashSet<Integer> set = new HashSet<>();

            int left = 0;
            long sum = 0, max = 0;

            for(int right = 0; right < n; right++) {

                while(set.contains(c[right])) {
                    set.remove(c[left]);
                    sum -= w[left];
                    left++;
                }

                set.add(c[right]);
                sum += w[right];

                max = Math.max(max, sum);
            }

            System.out.println(max);
        }
    }
}
