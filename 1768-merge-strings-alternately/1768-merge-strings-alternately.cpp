class Solution {
public:
    string mergeAlternately(string word1, string word2) {
    int n1=word1.size();
    int n2=word2.size();
    int a1,a2=0;
    string s="";
    while(a1<n1 && a2<n2)
    {s+=word1[a1++];
    s+=word2[a2++];
    }
    while(a1<n1) s+=word1[a1++]; 
    while(a2<n2) s+=word2[a2++];
    return s;
    }
};