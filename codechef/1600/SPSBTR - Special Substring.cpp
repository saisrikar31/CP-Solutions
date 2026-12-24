static int longestValidSubstring(String s) {
    // write your code here 
      int l=0,r=0,max_len=0;
        int freq[]=new int[26];
        
        while(r<s.length())
        {
            char ch=s.charAt(r);
            freq[ch-'a']++;
            while(freq[(ch-'a')]>ch-'a'+1)
            {
                freq[s.charAt(l)-'a']--;
                l++;
            }
            max_len=Math.max(max_len,r-l+1);
            r++;
            
            
        }
        return max_len;
    
}
