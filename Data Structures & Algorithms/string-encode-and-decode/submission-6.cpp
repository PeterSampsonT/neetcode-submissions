class Solution {
public:

    string encode(vector<string>& strs) {
        std::string out="";
        
        for(int i=0;i<strs.size();++i)
        {
            out+=std::to_string(strs[i].size())+"#"+strs[i];
        }
        return out;
    }

    vector<string> decode(string s) {

        std::vector<std::string> out;
        int i=0;
        int f=0;
        int l=0;
        while(i<s.size())
        {
            int f=s.find('#',i);
            l=std::stoi(s.substr(i,f-i));
            i=f+1;
            out.push_back(s.substr(i,l));
            i+=l;
        }
        return out;
    }
};
