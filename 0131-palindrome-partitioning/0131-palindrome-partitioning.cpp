class Solution {
public:


 bool ispalin(string  s){
    string s2=s;
    reverse(s2.begin(),s2.end());
    return  s2==s;
 }

  void getallpart( string s , vector<string>&partion,    vector<vector<string>> &ans){

    if(s.size()==0){
        ans.push_back(partion);
        return;
    }

    for(int i=0;i<s.size();i++){
        string part=s.substr(0,i+1);
        if(ispalin(part)){
            partion.push_back(part);
            getallpart(s.substr(i+1),partion,ans);
            partion.pop_back();
        }
    }

  }
    vector<vector<string>> partition(string s) {
         vector<vector<string>> ans;
         vector<string>partion;

         getallpart(s,partion ,ans);
         return ans;
    }
};