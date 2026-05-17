class FirstUnique {
    Queue<Integer> q;
    Map<Integer,Integer> mp;

    public FirstUnique(int[] nums) {
        q=new LinkedList<>();
        mp=new HashMap<>();
        for(int num:nums){
            add(num);
        }
        
    }
    
    public int showFirstUnique() {
        while(!q.isEmpty() && mp.get(q.peek())>1 ){
            q.poll();
        }
        return q.isEmpty()?-1:q.peek();
        
    }
    
    public void add(int value) {
        q.offer(value);
        if(mp.containsKey(value)){
            mp.put(value,mp.get(value)+1);
        }
        else{
            mp.put(value,1);
        }
        
    }
}

/**
 * Your FirstUnique object will be instantiated and called as such:
 * FirstUnique obj = new FirstUnique(nums);
 * int param_1 = obj.showFirstUnique();
 * obj.add(value);
 */
