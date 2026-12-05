class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        string ans;
        stack<int> st;

        int top;

        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(s[i]-'a');
                continue;
            }
            top=st.top();
            st.pop();

            if(abs(top-(s[i]-'a'))==1||(top==0&&s[i]-'a'==25)||(top==25&&s[i]-'a'==0)){
                continue;
            }

            st.push(top);
            st.push(s[i]-'a');
        }

        char temp;

        while(!st.empty()){
            top=st.top();
            st.pop();
            temp=top+'a';
            ans+=temp;
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};