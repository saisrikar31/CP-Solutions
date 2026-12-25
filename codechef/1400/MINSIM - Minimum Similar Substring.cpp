import java.util.*;

class Codechef {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int m = sc.nextInt();

        String s = sc.next();
        String t = sc.next();

        int freq[] = new int[65536];

        for(int i = 0; i < m; i++)
            freq[t.charAt(i)]++;

        int left = 0, count = 0;
        int min = Integer.MAX_VALUE, start = 0;

        for(int right = 0; right < n; right++) {

            char ch = s.charAt(right);

            if(freq[ch] > 0)
                count++;

            freq[ch]--;

            while(count == m) {

                if(right-left+1 < min) {
                    min = right-left+1;
                    start = left;
                }

                char c = s.charAt(left);
                freq[c]++;

                if(freq[c] > 0)
                    count--;

                left++;
            }
        }

        if(min == Integer.MAX_VALUE)
            System.out.println("IMPOSSIBLE");
        else {
            System.out.println(min);
            System.out.println(s.substring(start, start+min));
        }
    }
}