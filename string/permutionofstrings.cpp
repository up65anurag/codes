// class Solution {
// public:

//     bool isFREsame(int fre1[],int fre2[])
//     {
//        for(int i=0;i<26;i++)
//        {
//          if(fre1[i]!=fre2[i])
//         {
//             return false;
//         }
//        }
//         return true;
//     }
//     bool checkInclusion(string s1, string s2) 
//     {
//         int fre[26]={0};
//         for(int i=0;i<s1.length();i++)
//         {
//             int idx=s1[i]-'a';
//             fre[idx]++;
//         }
//         int windowsize=s1.length();
//         for(int i=0;i<s2.length();i++)
//         {
//             int windoidx=0,idx=i;
//             int windofre[26]={0};
//             while(windoidx<windowsize && idx<s2.length())
//             {
//                windofre[s2[idx]-'a']++;
//                windoidx++;
//                idx++;
//             }
//             if(isFREsame(fre,windofre))
//             {
//                 return true;
//             }

//         }



//       return false;  
//     }
// };