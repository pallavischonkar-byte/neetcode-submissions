class Solution {
public:

    string encode(vector<string>& strs) {
        string encodedstr = "";
        for(string s : strs){
            
            encodedstr += to_string(s.length());
            encodedstr += "#";
            encodedstr += s;


        }
        return encodedstr;

    }

    vector<string> decode(string encodedstr) {
   vector<string> result;
   
   int i = 0;
   
   while( i < encodedstr.length()){
    int length = 0;
    
       while(encodedstr[i] != '#'){
        length = length *10 + (encodedstr[i] - '0');
        i++;
      }
    
    i++;
    string s = encodedstr.substr(i , length );
    result.push_back(s);
    i += length;

   } 
   return result;

    




    }
};
