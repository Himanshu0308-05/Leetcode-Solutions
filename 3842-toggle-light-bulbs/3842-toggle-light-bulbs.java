class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {

        boolean on[] = new boolean[101];

        for(int bulb : bulbs) {
            on[bulb] = !on[bulb];
        }

        List<Integer> result = new ArrayList();

        for (int i=0; i<=100; i++) {
            if(on[i]) {
                result.add(i);
            }
        }

        return result;
    }
}