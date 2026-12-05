class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string token;
        string result = "";
        while(ss >> token){
            int hashpos = token.find('#');
            string word = token.substr(0, hashpos);
            int key = stoi(token.substr(hashpos + 1));
            int shift = key % 26;
            for(int i = 0;i < word.length();i++){
                int currentpos = word[i] - 'a';
                int newpos = (currentpos - shift + 26) % 26;
                word[i] = 'a' +  newpos;
            }
            if(!result.empty()) result += " ";
            result += word;
        }
        return result;
    }
};
