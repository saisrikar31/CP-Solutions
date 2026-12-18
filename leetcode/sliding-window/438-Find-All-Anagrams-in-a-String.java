class Solution {
    public List<Integer> findAnagrams(String s, String p) 
    {
        List<Integer> l=new ArrayList<>();
        int target[]=new int[26];
        int window[]=new int[26];
        int m=s.length(),n=p.length();
        if(m<n)
        return l;
        for(int i=0;i<p.length();i++)
        {
            target[p.charAt(i)-'a']++;
            window[s.charAt(i)-'a']++;
        }
        if(Arrays.equals(target,window))
         l.add(0);
        for (int i = n; i < m; i++)
{
    window[s.charAt(i) - 'a']++;

    window[s.charAt(i - n) - 'a']--;

    if (Arrays.equals(target, window))
    {
        l.add(i - n + 1);
    }
}
 return l;


  }
}