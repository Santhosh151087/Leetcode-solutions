class Solution {
     int[] parent;
     int [] size ;
    int find(int x){
        if(x==parent[x])
        return x;
        return parent[x] = find(parent[x]);
    }
    boolean union(int x , int y){
        int rootx = find(x);
        int rooty = find(y);
        if(rootx ==rooty)
        return false;
        if(size[rootx] < size[rooty]){
            int temp = rootx;
            rootx = rooty;
            rooty = temp;
        }
        parent[rooty] = rootx;
        size[rootx]+=size[rooty];
        return true;
    }
    public String smallestStringWithSwaps(String s, List<List<Integer>> pairs) {
        int N = s.length();
        parent = new int[N];
        for(int i=0;i<N;i++){
            parent[i] = i;
        }
        size = new int[N];
        Arrays.fill(size , 1);
        List<List<Character>> group = new ArrayList<>(N);
         for (int i = 0; i < N; i++) {
            group.add(new ArrayList<>()); // add empty inner list
        }
        for(List<Integer> pair : pairs){
            int u = pair.get(0);
            int v = pair.get(1);
            int rootx = find(v);
            int rooty = find(u);
           union(rootx , rooty);
            
        }
        for(int i=0;i<N;i++){
            group.get(find(parent[i])).add(s.charAt(i));
        }

        for(List<Character> cur : group){
            Collections.sort(cur);
        }
        String ans = "";
        for(int i=0;i<N;i++){
            char c = group.get(find(parent[i])).get(0);
            group.get(find(parent[i])).remove(0);
            ans+=c;
        }
        return ans;
    }
}