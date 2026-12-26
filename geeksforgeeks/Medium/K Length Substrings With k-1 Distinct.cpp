class Solution
{
    public int substrCount(String s, int k)
    {
        int n = s.length();
        int count = 0;

        if(k > n)
            return 0;

        Map<Character,Integer> hm = new HashMap<>();

        for(int i = 0; i < k; i++)
        {
            char ch = s.charAt(i);
            hm.put(ch, hm.getOrDefault(ch,0)+1);
        }

        if(hm.size() == k-1)
            count++;

        for(int i = k; i < n; i++)
        {
            char ch = s.charAt(i);
            hm.put(ch, hm.getOrDefault(ch,0)+1);

            char out = s.charAt(i-k);
            hm.put(out, hm.get(out)-1);

            if(hm.get(out) == 0)
                hm.remove(out);

            if(hm.size() == k-1)
                count++;
        }

        return count;
    }
}