class Solution {
    public List<List<String>> groupStrings(String[] strings) {
        Map<String,List<String>> mp=new HashMap<>();
        for(String s:strings){
            String key=getKey(s);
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
    //abc
    public String getKey(String s){
        if(s.length()==1){
            return "single";
        }
        StringBuilder sb=new StringBuilder();
        for(int i=1;i<s.length();i++){
            int diff=s.charAt(i)-s.charAt(i-1);
            if(diff<0){
                diff+=26;
            }
            sb.append(diff).append("#");
        }
          return sb.toString();

    }
}
