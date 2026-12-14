class Solution {
public:

    string encode(vector<string>& strs) {
        
        string s;

        for(int i=0;i<strs.size();i++){
            s+=to_string(strs[i].size());
            s+="#";
            s+=strs[i];
        }

        return s;
        
    }

    vector<string> decode(string s) {
        vector<string> v;
        int j=0;
        while(j<s.size()){
            int k = j+1;
            while(k<s.size()){
                if(s[k]== '#'){
                    break;
                }
                k++;
            }
            int len = stoi(s.substr(j, k - j));
       
            string temp= s.substr(k+1, len);
        
            v.push_back(temp);
            j = k+len+1;
        }
        return v;
    }
};
