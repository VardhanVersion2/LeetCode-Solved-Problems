class Solution {
    public int numJewelsInStones(String jewels, String stones) {
    
    HashMap<Character , Integer > map = new HashMap<>();

    char jewelsChar[] = jewels.toCharArray();
    char stonesChar[] = stones.toCharArray();

    for(int i =0 ; i<jewelsChar.length ; i++)
    {
        map.put(jewelsChar[i],map.getOrDefault(jewelsChar[i],0)+1);
    } 

    int count =0;
    for(int i =0; i<stonesChar.length ; i++)
    {
        count+=map.getOrDefault(stonesChar[i],0);
    }

    return count;    
        
    }
}