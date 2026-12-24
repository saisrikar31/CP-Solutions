class Solution {
    public int longestUniqueSubstring(String s) 
    {
        int l=0,r=0,max=0;
        Set<Character> hs=new HashSet<>();
        while(r<s.length())
        {
            char ch=s.charAt(r);
            
            while(hs.contains(ch))
            {
                hs.remove(s.charAt(l));
                l++;
                
            }
            hs.add(ch);
            max=Math.max(max,r-l+1);
            r++;
            
        }
        return max;
        
    }
}
