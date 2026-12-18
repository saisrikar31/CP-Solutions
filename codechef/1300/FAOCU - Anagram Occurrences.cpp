
import java.util.*;

class Codechef
{
    public static void main(String[] args)
    {
        int target[] = new int[26];
        int window[] = new int[26];

        Scanner sc = new Scanner(System.in);

        String s = sc.next();
        String p = sc.next();

        int m = s.length(), n = p.length();

        boolean found = false;

        if (m < n)
        {
            System.out.print(-1);
            return;
        }

        for (int i = 0; i < n; i++)
        {
            target[p.charAt(i) - 'a']++;
            window[s.charAt(i) - 'a']++;
        }

        if (Arrays.equals(target, window))
        {
            System.out.print(0);
            found = true;
        }

        for (int i = n; i < m; i++)
        {
            window[s.charAt(i) - 'a']++;

            window[s.charAt(i - n) - 'a']--;

            if (Arrays.equals(target, window))
            {
                if (found)
                    System.out.print(" ");

                System.out.print(i - n + 1);

                found = true;
            }
        }

        if (!found)
        {
            System.out.print(-1);
        }
    }
}
