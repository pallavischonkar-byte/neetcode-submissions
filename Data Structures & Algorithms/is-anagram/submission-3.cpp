class Solution {
public:
    bool isAnagram(string s, string t) {

vector<int> a(s.length());vector<int> b(t.length());

for(int i = 0 ; i < s.length() ; i++){
    a[i] = (int)s[i];
}
for(int i = 0 ; i < t.length() ; i++){
    b[i] = (int)t[i];

}
if(a.size()!= b.size())
return false;
sort(a.begin() , a.end());
sort(b.begin() , b.end());

for(int i = 0; i < a.size() ; i++){
    if(a[i]!=b[i])
    return false;
}

return true;
        
    }
};
