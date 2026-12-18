
import java.util.*;

class Solution {
    int search(String pat, String txt)
    {
        int count = 0;

        int target[] = new int[26];
        int window[] = new int[26];

        int m = pat.length(), n = txt.length();

        if(m > n)
            return 0;

        for(int i = 0; i < m; i++)
        {
            target[pat.charAt(i) - 'a']++;
            window[txt.charAt(i) - 'a']++;
        }

        if(Arrays.equals(target, window))
            count++;

        for(int i = m; i < n; i++)
        {
            window[txt.charAt(i) - 'a']++;

            window[txt.charAt(i - m) - 'a']--;

            if(Arrays.equals(target, window))
            {
                count++;
            }
        }

        return count;
    }
}
