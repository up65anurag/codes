class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& vec, int target) {

        //sort the data
    sort(vec.begin(),vec.end());
   vector<vector<int>> result;
   int n=vec.size();
   for(int i=0;i<n;i++){
    if(i>0 && vec[i]==vec[i-1]){
        continue;//for uniqe ness we not want he same data par dubar se quadret nikale .
    }
    for(int j=i+1;j<n;){
       

        //taking to pointres due to sorted data and extra 2 ele treversal we have to find four diif indexes na bro thats why.
        int p=j+1;
        int q=n-1;
        while(p<q){
           long long sum=(long long)vec[i]+(long long)vec[j]+(long long)vec[p]+(long long)vec[q];

            if(sum==target){
                result.push_back({vec[i],vec[j],vec[p],vec[q]});
                p++;
                q--;

                while(p<q && vec[p]==vec[p-1]){
                    p++;
                }
                //becose we want the uniqe data bro .
            }
            else if(sum>0){
                q--;
            }
            else{
                p++;
            }

        }

        j++;
         if(j<n && vec[j]==vec[j-1])
         {
            j++;
        }
        

    }
   }

      return result;  
    }
};