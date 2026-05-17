class Solution {
    public List<List<String>> groupAnagrams(String[] strs) {
        Map<String,List<String>> mp=new HashMap<>();
        for(String s:strs){
            char[] str=s.toCharArray();
            Arrays.sort(str);
            String key=new String(str);
            if(mp.containsKey(key)){
                mp.get(key).add(s);
            }
            else{
                List<String> list=new ArrayList<>();
                list.add(s);
                mp.put(key,list);
            }
        }
       return new ArrayList<>(mp.values()); 
    }
}
