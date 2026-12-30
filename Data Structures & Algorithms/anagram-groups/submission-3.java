class Solution {
    public List<List<String>> groupAnagrams(String[] strs) {
        List<List<String>> ans=new ArrayList<>();
        HashMap<String,List<String>> mp=new HashMap<>();

        for(int i=0;i<strs.length;i++){
            int[] freqArr=new int[26];
            for(int j=0;j<strs[i].length();j++){
                freqArr[strs[i].charAt(j)-'a']++;
            }
            String keyStr=Arrays.toString(freqArr);
            if(mp.containsKey(keyStr)){
                mp.get(keyStr).add(strs[i]);
            }
            else{
                mp.put(keyStr,new ArrayList<>());
                mp.get(keyStr).add(strs[i]);
            }
            
        }
        return new ArrayList<>(mp.values());
        
    }
}
