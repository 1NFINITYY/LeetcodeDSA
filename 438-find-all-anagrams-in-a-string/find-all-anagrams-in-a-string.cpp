class Solution {
public:
    vector<int> findAnagrams(string s, string p) {

        int n=s.size();
        int x=p.size();

        if(x>n) return {};

        vector<int> countofp(26,0);
        vector<int> countofs(26,0);

        for(auto i:p){
            countofp[i-'a']++;
        }

        vector<int> ans;

        for(int i=0;i<x;i++){
            countofs[s[i]-'a']++;
        }

        if(countofs==countofp){
            ans.push_back(0);
        }

        for(int i=0;i<n-x;i++){
            countofs[s[i]-'a']--;
            countofs[s[x+i]-'a']++;
            if(countofs==countofp){
                ans.push_back(i+1);
            }
        }

        return ans;

    }
};
