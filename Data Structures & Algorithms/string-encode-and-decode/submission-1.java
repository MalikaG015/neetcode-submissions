class Solution {

    public String encode(List<String> strs) {
        StringBuilder s=new StringBuilder();
        for(int i=0;i<strs.size();i++){
            s.append(strs.get(i).length());
            s.append('#');
            s.append(strs.get(i));
        }
        return s.toString();

    }

    public List<String> decode(String str) {
        List<String> ans = new ArrayList<>();

    int i = 0;

    while (i < str.length()) {

        int len = 0;

        while (str.charAt(i) != '#') {
            len = len * 10 + (str.charAt(i) - '0');
            i++;
        }

        i++; // Skip #

        int j = i + len;

        ans.add(str.substring(i, j));

        i = j;
    }

    return ans;
    }
}
//strs = ["Hello","World"]
//5#Hello5#World
//
