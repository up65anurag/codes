// class Solution {
// public:
//  bool isALPHAnumeric(char ch)
//     {
//        if((ch>='0' && ch<='9') || (tolower(ch)>='a'&& tolower(ch)<='z'))
        
//         {
//             return true;
//         }
//     return false;
//     }
//     bool isPalindrome(string str)
//      {
//         int n=str.size();
//         int st=0,end=n-1;
//         while(st<end)
//         {
//             if(! isALPHAnumeric(str[st]))
//             {
//                 st++;
//                 continue;
//             }
//             if(! isALPHAnumeric(str[end]))
//             {
//                 end--;
//                 continue;
//             }
//             if(tolower(str[st])!=tolower(str[end]))
//             {
//              return false;
//             }
//             st++;
//             end--;
//         }
//        return true;
//      }
// };