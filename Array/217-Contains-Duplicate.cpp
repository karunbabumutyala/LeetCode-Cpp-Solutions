//METHOD -1
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        map<int,int>m;
        for(int a:nums)
        {
            m[a]++;
        }
        for(auto b:m)
        {
            if(b.second !=1)
            {
                return true;
            }
        }
        return false;
    }
};
//METHOD -2
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>m;
        for(auto a:nums)
        {
            m[a]++;
            if(m[a]>1)
            {
                return true;
            }
        }
        return false;
    }   
};
