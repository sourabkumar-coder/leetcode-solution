class Solution {
    public List<Integer> targetIndices(int[] a, int target) {
        ArrayList<Integer> ans = new ArrayList<>();
        Arrays.sort(a);
        int n = a.length;
        for(int i=0;i<n;i++){
            if(a[i]==target) ans.add(i);
        }
        return ans;
    }
}