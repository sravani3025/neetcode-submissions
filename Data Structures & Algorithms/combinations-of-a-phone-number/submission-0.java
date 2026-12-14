class Solution {
    public List<String> letterCombinations(String digits) {

        if(digits.isEmpty()) return new ArrayList<>();
        
        String[] digitsChar = {"","","abc","def","ghi","jkl",
        "mno","pqrs","tuv","wxyz"};

        List<String> res = new ArrayList<>();
        res.add("");

        for(char c: digits.toCharArray()){
             List<String> temp = new ArrayList<>();
            for(String curs: res){
                for(char d: digitsChar[c-'0'].toCharArray()){
                    temp.add(curs+d);
              }
            }
            res=temp;
            
        }
        return res;
    }
}
