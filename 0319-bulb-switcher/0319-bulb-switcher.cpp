class Solution {
public:
    int bulbSwitch(int n) {
      /*  unordered_map<int,int>mp;
        for(int i=1;i<=n;i++){
            mp[i]=0;
        }
        int num=1;
        while(num<=n){
            for(int i=1;i<=n;i++){
                if(i%num==0){
                    if(mp[i]==1){
                        mp[i]=0;
                    }
                    else{
                        mp[i]=1;
                    }
                }
            
            }
            num++;
        }
        int count=0;
        for(auto it:mp){
            if(it.second==1){
                count++;
            }
        }
        return count;*/
    int count=0;
    for(int i=1;i<=n;i++){
        double a=sqrt(i);
        double b=a-int(a);
        if(b==0){
            count++;
        }
    }
    return count;
    }
};